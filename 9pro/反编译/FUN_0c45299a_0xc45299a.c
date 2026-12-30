// FUN_0c45299a @ 0xc45299a  (thumb)

undefined4 FUN_0c45299a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_1 == param_3 || (iVar2 = FUN_0c4528cc(param_2), iVar2 == 0)))) {
    uVar1 = 0;
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0xc);
    if ((-1 < (int)(uVar3 << 0x16)) && (*(int *)(unaff_r4 + 0x28) != 0)) {
      (*pcRam200980d8)();
    }
    *(int *)(unaff_r4 + 0x28) = iVar2;
    *(uint *)(unaff_r4 + 0xc) = uVar3 & 0xfffffdff;
    uVar1 = FUN_0c083590();
  }
  return uVar1;
}


