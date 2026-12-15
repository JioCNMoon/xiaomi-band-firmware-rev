// FUN_0ca6c7cc @ 0xca6c7cc  (thumb)

uint FUN_0ca6c7cc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined1 **ppuStack_80;
  undefined1 *puStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  iVar3 = iRam200b8060;
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccff7bc,0x17b,0);
  }
  else {
    sVar1 = *(short *)(iRam200b8060 + 0x50) + 1;
    *(short *)(iRam200b8060 + 0x50) = sVar1;
    uVar2 = (uint)*(byte *)(param_5 + 0x38);
    if (uVar2 != 0) {
      if (param_3 == 0) {
        iVar3 = param_5 + 0x58;
        bVar4 = 0;
        do {
          ppuStack_80 = &puStack_74;
          FUN_0ca46190(iVar3,0);
          FUN_0ca46938(auStack_68,0x20,0x2cc4c484,param_5);
          FUN_0ca46938(auStack_48,0x20,0x2cc4c484,iVar3 + -8);
          uStack_6c = 0;
          puStack_74 = auStack_68;
          puStack_70 = auStack_48;
          uVar2 = FUN_0ca6a424(param_1,param_2,0,param_4,0xca6c4c5,ppuStack_80);
          if ((int)uVar2 < 0) break;
          *(uint *)(iVar3 + -8) = uVar2;
          bVar4 = bVar4 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (bVar4 < *(byte *)(param_5 + 0x38));
      }
      else {
        iVar3 = param_5 + 0x58;
        bVar4 = 0;
        do {
          FUN_0ca46190(iVar3,0);
          FUN_0ca46938(auStack_68,0x20,0x2cc4c484,param_5);
          FUN_0ca46938(auStack_48,0x20,0x2cc4c484,iVar3 + -8);
          uStack_6c = 0;
          puStack_74 = auStack_68;
          puStack_70 = auStack_48;
          uVar2 = FUN_0ca6a424(param_1,param_2,param_3,param_4,0xca6c4c5,&puStack_74);
          if ((int)uVar2 < 0) break;
          *(uint *)(iVar3 + -8) = uVar2;
          bVar4 = bVar4 + 1;
          iVar3 = iVar3 + 0x1c;
          param_3 = param_3 + param_4;
        } while (bVar4 < *(byte *)(param_5 + 0x38));
      }
      if (iRam200b8060 == 0) goto LAB_0ca6c93e;
      sVar1 = *(short *)(iRam200b8060 + 0x50);
      iVar3 = iRam200b8060;
    }
    if (0 < sVar1) {
      if (sVar1 != 1) {
        *(short *)(iVar3 + 0x50) = sVar1 + -1;
        return uVar2;
      }
      goto LAB_0ca6c94a;
    }
  }
LAB_0ca6c93e:
  uVar2 = 0;
  FUN_0ca3dfe4(0x2ccff7bc,0x19d);
LAB_0ca6c94a:
  FUN_0ca670d4();
  return uVar2;
}


