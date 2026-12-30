// FUN_0c437bbc @ 0xc437bbc  (thumb)

void FUN_0c437bbc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  int iVar3;
  int *unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    FUN_0c437028(param_1 + 0x76c,param_2 + 1,*(undefined4 *)(param_3 + 0xc),param_4);
    iVar1 = *unaff_r4;
    iVar3 = *(int *)(iVar1 + 0x14);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    unaff_r7[1] = *(undefined4 *)(iVar1 + 0x10);
    *unaff_r7 = uVar2;
    iVar1 = codePointAt();
    if ((iVar1 == 1) && (iVar3 == *(int *)(*unaff_r11 + 0x14))) {
      FUN_0c4375b4(unaff_r8,iVar3 + 0x76c,unaff_r7[1] + 1,*unaff_r7);
    }
    else {
      *unaff_r8 = 0;
    }
    if (unaff_r4 == unaff_r10) break;
    unaff_r8 = unaff_r8 + 0x40;
    unaff_r6 = unaff_r6 + 0x40;
    param_4 = unaff_r5 + 0x40;
    unaff_r4 = unaff_r4 + 1;
    FUN_0c12a8bc(unaff_r6,0x40,0x2cbbd668,*(undefined4 *)(*unaff_r4 + 0xc));
    param_3 = *unaff_r4;
    param_2 = *(int *)(param_3 + 0x10);
    param_1 = *(int *)(param_3 + 0x14);
    unaff_r5 = param_4;
  }
  return;
}


