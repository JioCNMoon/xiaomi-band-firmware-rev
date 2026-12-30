// FUN_0c13bfb4 @ 0xc13bfb4  (thumb)

undefined4 FUN_0c13bfb4(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1[1];
  uVar4 = param_1[2];
  iVar6 = iVar7 + param_3;
  uVar3 = iVar6 + 1;
  if ((uint)param_1[3] < uVar3) {
    FUN_0c13bf3c();
LAB_0c13bfd6:
    uVar1 = 0x1b;
  }
  else {
    uVar5 = uVar4;
    if (uVar4 == 0) {
      if (uVar3 < 0x20) {
        uVar3 = 0x20;
      }
LAB_0c13bfe6:
      iVar2 = (*pcRam200a1a00)(*param_1,uVar3,uVar4,pcRam200a1a00,param_4);
      if (iVar2 == 0) {
        (*pcRam200a19cc)(*param_1);
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = 0;
        goto LAB_0c13bfd6;
      }
      *param_1 = iVar2;
      param_1[2] = uVar3;
    }
    else {
      for (; uVar5 < uVar3; uVar5 = uVar5 << 1) {
      }
      uVar3 = uVar5;
      if (uVar5 != uVar4) goto LAB_0c13bfe6;
    }
    if (param_3 != 0) {
      func_0x0c4349f0(*param_1 + iVar7,param_2,param_3);
    }
    uVar1 = 0;
    param_1[1] = iVar6;
    *(undefined1 *)(*param_1 + iVar6) = 0;
  }
  return uVar1;
}


