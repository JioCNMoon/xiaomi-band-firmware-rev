// FUN_0c0fb714 @ 0xc0fb714  (thumb)

undefined4 FUN_0c0fb714(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *unaff_r4;
  undefined4 unaff_r5;
  
  *param_3 = param_4 + -1;
  if (param_4 == 0) {
    uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
  }
  *unaff_r4 = uVar1;
  iVar2 = FUN_0c0f7990();
  if (iVar2 == 0) {
    iVar2 = FUN_0c0f7990();
    if (iVar2 != 0) {
      unaff_r5 = 0x11f;
    }
  }
  else {
    unaff_r5 = 0x11b;
  }
  return unaff_r5;
}


