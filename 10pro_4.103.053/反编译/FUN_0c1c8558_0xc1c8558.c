// FUN_0c1c8558 @ 0xc1c8558  (thumb)

undefined4 FUN_0c1c8558(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [260];
  
  uVar5 = 0x200ce1ec;
  if (iRam200fde48 == 0) {
    uVar5 = 0;
  }
  iVar6 = iRam200fde50;
  if (iRam200fde50 != 0) {
    iVar6 = 1;
  }
  uVar4 = uRam200fde4c;
  if (uRam200fde4c != 0) {
    uVar4 = 1;
  }
  iVar6 = FUN_0c329ed4(&uStack_128,param_1,uVar5,6,0x1a4,uVar4 | iVar6 << 1);
  if (iVar6 == -1) {
    uVar5 = FUN_0ca47eb0(2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca47ba0(uVar5,0x2cbc2430,uVar3);
  }
  else {
    FUN_0c32a754(auStack_124);
    if (param_2 == 0) {
      do {
        iVar6 = FUN_0c32a888(param_3,auStack_124);
        if (iVar6 == 0) goto LAB_0c1c867a;
        pcVar1 = (char *)FUN_0c32a764(auStack_124);
        FUN_0ca4ecfc(auStack_120,pcVar1,0x100);
        iVar6 = FUN_0c32a4d4(uStack_128,auStack_120,pcVar1);
      } while (iVar6 == 0);
    }
    else {
LAB_0c1c85d6:
      do {
        iVar6 = FUN_0c32a888(param_3,auStack_124);
        if (iVar6 == 0) {
LAB_0c1c867a:
          iVar6 = FUN_0c328d88(uStack_128);
          if (iVar6 != 0) {
            uVar5 = FUN_0ca47eb0(2);
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar3 = FUN_0ca4e8c0(*puVar2);
            FUN_0ca47ba0(uVar5,0x2cbc2464,uVar3);
            FUN_0c329fa0(uStack_128);
            return 0xffffffff;
          }
          iVar6 = FUN_0c329fa0(uStack_128);
          if (iVar6 != 0) {
            uVar5 = FUN_0ca47eb0(2);
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar3 = FUN_0ca4e8c0(*puVar2);
            FUN_0ca47ba0(uVar5,0x2cbc247c,uVar3);
            return 0xffffffff;
          }
          return 0;
        }
        pcVar1 = (char *)FUN_0c32a764(auStack_124);
        if (*pcVar1 == '/') {
          FUN_0ca4ecfc(auStack_120,pcVar1,0x100);
          iVar6 = FUN_0c32a4d4(uStack_128,auStack_120,pcVar1);
          if (iVar6 != 0) break;
          goto LAB_0c1c85d6;
        }
        FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_2,pcVar1);
        iVar6 = FUN_0c32a4d4(uStack_128,auStack_120,pcVar1);
      } while (iVar6 == 0);
    }
    uVar5 = FUN_0ca47eb0(2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca47ba0(uVar5,0x2cbc2440,auStack_120,pcVar1,uVar3);
    FUN_0c329fa0(uStack_128);
  }
  return 0xffffffff;
}


