// FUN_0c739194 @ 0xc739194  (thumb)

void FUN_0c739194(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
    for (puVar5 = *(undefined4 **)(iVar1 + 0x50); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[-2]) {
      iVar2 = FUN_0c73f378(puVar5,param_1);
      if ((iVar2 != 0) && ((int)((uint)*(byte *)(puVar5 + 2) << 0x1f) < 0)) {
        puVar4 = (undefined1 *)ctrl_data_init(7);
        *puVar4 = *(undefined1 *)((int)puVar5 + 6);
        *(undefined4 *)(puVar4 + 1) = *puVar5;
        *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar5 + 1);
        uVar6 = FUN_0c72db64(puVar4,0,0x8972012);
        FUN_0c72dba8(iVar1,uVar6);
        return;
      }
    }
    puVar3 = (undefined2 *)ctrl_data_init(0xc);
    *puVar3 = 0x2012;
    uVar6 = param_1[1];
    *(undefined4 *)(puVar3 + 1) = *param_1;
    *(undefined4 *)(puVar3 + 3) = uVar6;
    puVar3[5] = 2;
    FUN_0c736ae4(0,0,puVar3,0xc,0x7e);
  }
  return;
}


