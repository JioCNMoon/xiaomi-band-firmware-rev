// FUN_0c178044 @ 0xc178044  (thumb)

undefined8 FUN_0c178044(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (*param_2 < 0) {
    uVar5 = FUN_0c485fe4();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    uVar4 = uVar3 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
      iVar2 = uVar3 + 0x8007fff4;
    }
    else {
      iVar2 = -0xc;
      iVar1 = 0;
    }
  }
  else {
    iVar2 = 0;
    iVar1 = *param_2;
  }
  return CONCAT44(iVar2,iVar1);
}


