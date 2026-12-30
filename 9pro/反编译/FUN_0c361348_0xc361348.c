// FUN_0c361348 @ 0xc361348  (thumb)

void FUN_0c361348(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar4;
  char in_ZR;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  
  if (in_ZR == '\0') {
    iVar3 = param_1;
    puVar4 = (undefined4 *)register0x00000054;
    if (unaff_r4 == 0x70) {
LAB_0c3613a8:
      param_1 = unaff_r4;
      puVar4[2] = param_4;
      puVar4[1] = 0x2c70d0d7;
      *puVar4 = 0x2c70d10d;
      FUN_0c35e5e0(iVar3,0x2c6aaf8d,param_3,0xb8);
      piVar1 = (int *)FUN_0c064b8a(0x2c70cf71,0xb8,unaff_r5);
    }
    else {
      puVar4 = auStack_20;
      register0x00000054 = (BADSPACEBASE *)auStack_20;
      auStack_20[0] = 0x2c70d064;
      FUN_0c35e5e0(3,0x2c70d07c,0x2c70d064,0xa9);
      if (*(int *)(param_1 + 0xf8) == 0) {
        return;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0xf8) + 0x2ec);
      if (piVar1 == (int *)0x0) {
        return;
      }
      param_3 = 0x2c70d064;
      if ((char)piVar1[0x6f] != '\0') {
        param_4 = *(code **)(*piVar1 + 0x34);
        goto LAB_0c36137e;
      }
      *(undefined1 *)(piVar1 + 0x6f) = 1;
      unaff_r5 = iRam200d280c;
      if (iRam200d280c == 0) {
        iVar3 = 3;
        uStack_14 = 0x2c70ada5;
        param_4 = (code *)0x2c5e8ede;
        unaff_r4 = param_1;
        goto LAB_0c3613a8;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = 0xffffffff;
    FUN_0c372554(unaff_r5,5,piVar1);
  }
  else {
LAB_0c36137e:
    uVar2 = (*param_4)();
    *(undefined4 *)((int)register0x00000054 + 4) = uVar2;
    *(undefined4 *)register0x00000054 = 0x2c70d064;
    FUN_0c35e5e0(2,0x2c70d0ac,0x2c70d064,0xb1);
  }
  return;
}


