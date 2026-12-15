// FUN_0c56e980 @ 0xc56e980  (thumb)

void FUN_0c56e980(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [132];
  
  iVar1 = FUN_0ca4ea60(param_2,0x2cc31efc);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca4803c(iVar1 + 8);
    if (uVar2 == 3) {
LAB_0c56ea8e:
      param_3[2] = param_3[2] + 1;
      return;
    }
    if (3 < (int)uVar2) {
      FUN_0ca4ef40(4,0,0x2cc31f14,0x2cc31f08,param_2,uVar2,3);
      return;
    }
    func_0x0c5975d8(param_1);
    FUN_0ca46938(auStack_120,0x80);
    FUN_0ca4ee20(auStack_a0,auStack_120,0x80);
    iVar1 = FUN_0ca4ea60(auStack_a0,0x2cc31efc);
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc31f3c,0x2cc31f08,param_2,auStack_120);
    }
    else {
      FUN_0ca468b8(iVar1 + 8,0x2cc8e008,3);
      iVar1 = FUN_0ca53f70(auStack_a0,0);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc31f54,0x2cc31f08,param_2);
        goto LAB_0c56ea8e;
      }
      iStack_130 = 0;
      iStack_12c = 0;
      iStack_128 = 0;
      uStack_124 = 0;
      iVar1 = FUN_0c56f710(*param_3,auStack_120,&iStack_130);
      if (iVar1 == -1) {
        FUN_0ca4ef40(4,0,0x2cc31f64,0x2cc31f08,param_2);
      }
      else {
        if ((0 < (int)uVar2) && (*(byte *)(iStack_130 + 2) != uVar2)) {
          FUN_0ca4ef40(4,0,0x2cc31f78,0x2cc31f08,uVar2,(uint)*(byte *)(iStack_130 + 2),param_2);
        }
        iVar1 = FUN_0c56f678(*param_3,auStack_a0,&iStack_130);
        if (iVar1 == 0) {
          FUN_0ca46c70(auStack_120);
          param_3[1] = param_3[1] + 1;
          FUN_0ca4ef40(6,0,0x2cc31fac,0x2cc31f08,param_2,auStack_a0);
        }
        else {
          FUN_0ca4ef40(4,0,0x2cc31f98,0x2cc31f08,auStack_a0);
        }
      }
      if (iStack_130 != 0) {
        iStack_12c = iStack_130;
        FUN_0c9c1eac(iStack_130,iStack_128 - iStack_130);
      }
    }
  }
  return;
}


