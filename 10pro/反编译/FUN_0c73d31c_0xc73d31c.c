// FUN_0c73d31c @ 0xc73d31c  (thumb)

void FUN_0c73d31c(int param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  
  if (((param_1 != 0) && (iVar2 = FUN_0c7358a4(0), iVar2 != 0)) &&
     (iVar3 = FUN_0c735d50(param_3), iVar3 != 0)) {
    if ((int)((uint)*(ushort *)(iVar3 + 0x50) << 0x18) < 0) {
      *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) & 0xff7f;
      if ((char)(param_2 + -1) == '\0') {
        puVar4 = (undefined4 *)ctrl_data_init(9);
        *puVar4 = *param_3;
        piVar1 = piRam2013bdb4;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_3 + 1);
        cVar6 = *(char *)(*piVar1 + 0x2c);
        if (cVar6 == '\x04') {
          cVar6 = '\x01';
        }
        *(char *)((int)puVar4 + 6) = cVar6;
        *(byte *)((int)puVar4 + 7) = *(byte *)(iVar3 + 0x13) & 3;
        bVar7 = *(byte *)(iVar3 + 1);
        if ((*(ushort *)(iVar3 + 0x24) & 0x200) == 0) {
          bVar7 = bVar7 & 1;
        }
        *(byte *)(puVar4 + 2) = bVar7;
        uVar5 = FUN_0c72db64(puVar4,0,0x3097842b);
        FUN_0c72dba8(iVar2,uVar5);
      }
      else {
        puVar4 = (undefined4 *)ctrl_data_init(7);
        *(char *)((int)puVar4 + 6) = param_2 + -1;
        *puVar4 = *param_3;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_3 + 1);
        uVar5 = FUN_0c72db64(puVar4,0,0x30970434);
        FUN_0c72dba8(iVar2,uVar5);
      }
    }
  }
  status_init(param_3);
  return;
}


