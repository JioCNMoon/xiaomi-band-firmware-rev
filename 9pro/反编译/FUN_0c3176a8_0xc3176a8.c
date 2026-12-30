// FUN_0c3176a8 @ 0xc3176a8  (thumb)

void FUN_0c3176a8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  uVar4 = 3U - param_2 & 0xffff;
  if (in_CY && !in_ZR) {
    param_3 = param_3 - param_1;
  }
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  if (uVar4 != 0) {
    func_0x0c4349f0(param_1,param_2 + unaff_r7 + 4,uVar4);
    *unaff_r6 = *unaff_r6 + uVar4;
    uVar4 = 0;
  }
  uVar5 = (uint)*(ushort *)(unaff_r8 + 2);
  if (uVar5 < uVar4) {
    uVar5 = uVar4 - uVar5 & 0xffff;
  }
  else {
    uVar1 = *unaff_r6;
    uVar2 = unaff_r6[1];
    uVar3 = uVar2;
    if (uVar2 <= uVar1) {
      uVar3 = 0;
    }
    if (uVar1 < uVar2) {
      uVar3 = uVar3 - uVar1;
    }
    uVar5 = uVar5 - uVar4 & 0xffff;
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    if (uVar5 != 0) {
      func_0x0c4349f0(uVar1,unaff_r8 + 4 + uVar4,uVar5);
      uVar4 = *unaff_r6 + uVar5;
      uVar5 = 0;
      *unaff_r6 = uVar4;
    }
  }
  *unaff_r5 = (short)uVar5;
  return;
}


