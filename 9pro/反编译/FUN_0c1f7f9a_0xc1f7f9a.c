// FUN_0c1f7f9a @ 0xc1f7f9a  (thumb)

void FUN_0c1f7f9a(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if (param_3 == 0) {
    uVar4 = *(uint *)(unaff_r5 + 0x148);
  }
  else {
    uVar4 = *(uint *)(unaff_r5 + 0xdc);
  }
  uVar1 = param_4 * 3;
  uVar2 = unaff_r9 * 3;
  uVar3 = unaff_r8 * 3;
  if (uVar2 <= param_1) {
    *(uint *)(unaff_r7 + 0x58) = uVar2;
  }
  if (param_1 < uVar2) {
    *(uint *)(unaff_r7 + 0x58) = param_1;
  }
  if (uVar3 <= param_2) {
    *(uint *)(unaff_r7 + 0x5c) = uVar3;
  }
  if (param_2 < uVar3) {
    *(uint *)(unaff_r7 + 0x5c) = param_2;
  }
  if (uVar1 <= uVar4) {
    *(uint *)(unaff_r7 + 0x60) = uVar1;
  }
  if (uVar4 < uVar1) {
    *(uint *)(unaff_r7 + 0x60) = uVar4;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008();
  return;
}


