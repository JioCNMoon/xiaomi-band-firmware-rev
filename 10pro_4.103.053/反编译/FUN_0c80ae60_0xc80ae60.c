// FUN_0c80ae60 @ 0xc80ae60  (thumb)

void FUN_0c80ae60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam20114170;
  if ((iRam20114170 != 0) && (param_1 != (undefined4 *)0x0)) {
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca4fa14(&uStack_20);
    if (*(char *)((int)param_1 + 0x21) == '\x01') {
      *(undefined1 *)((int)param_1 + 0x21) = 2;
      if (*(short *)(param_1 + 0xc) != 0) {
        iVar4 = 0;
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(param_1[0xd] + iVar4 + 1) = 2;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
      puVar2 = (undefined4 *)func_0x0c5971d0(iVar1 + 0x74);
      FUN_0c808b2c(puVar2 + 2,param_1 + 2);
      *(undefined1 *)((int)puVar2 + 0x22) = 1;
      puVar2[10] = uStack_20;
      puVar2[0xb] = uStack_1c;
      FUN_0c808a48(puVar2,param_1);
      *puVar2 = *param_1;
      uVar5 = param_1[0x13];
      puVar2[0x12] = param_1[0x12];
      puVar2[0x13] = uVar5;
      puVar2[0x10] = 5;
      puVar2[0x11] = 0;
      FUN_0c80ab48(puVar2);
      FUN_0c809880(param_1);
      if ((*(char *)(puVar2 + 5) != '\x0f') && (*(char *)(puVar2 + 5) != '\0')) {
        FUN_0c809918(param_1);
      }
      func_0x0c597188(iVar1 + 0x68,param_1);
      FUN_0c808da0(param_1);
      FUN_0c80a2ec(1);
    }
    else {
      FUN_0c80a2ec(1);
    }
    if (iRam20114170 != 0) {
      FUN_0c5f5820(iRam20114170,0);
    }
  }
  return;
}


