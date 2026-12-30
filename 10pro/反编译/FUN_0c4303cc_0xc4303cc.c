// FUN_0c4303cc @ 0xc4303cc  (thumb)

void FUN_0c4303cc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  int unaff_r8;
  
  if (param_2 == unaff_r6) {
    uVar5 = unaff_r8 - *(int *)(param_4 + 0xc);
    if (6 < uVar5) {
LAB_0c43031c:
      func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x40),0x2cb5104c);
      goto LAB_0c430324;
    }
    sVar1 = FUN_0c4235d8(uVar5);
    if (sVar1 == 0) {
LAB_0c4303d2:
      uVar6 = *(undefined4 *)(unaff_r4 + 0x40);
      uVar3 = FUN_0c125c38(0x2cb94214);
      func_0x0c4c9490(uVar6,uVar3);
      goto LAB_0c430324;
    }
    if (sVar1 == 1) {
      puVar4 = (undefined4 *)FUN_0c4238ec(uVar5,0);
joined_r0x0c43037e:
      if (puVar4 != (undefined4 *)0x0) {
        func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x40),*puVar4);
      }
      goto LAB_0c430324;
    }
  }
  else {
    if ((((param_3 != unaff_r5) || (unaff_r6 != 1)) || (7 - iRam2010f078 <= unaff_r8)) ||
       (iVar2 = FUN_0c42fc74(uRam2010f060), iVar2 == 0)) goto LAB_0c43031c;
    sVar1 = FUN_0c4235d8(iRam2010f078 + unaff_r8);
    if (sVar1 == 0) goto LAB_0c4303d2;
    if (sVar1 == 1) {
      puVar4 = (undefined4 *)FUN_0c4238ec(iRam2010f078 + unaff_r8,0);
      goto joined_r0x0c43037e;
    }
  }
  FUN_0c125c54(0x2cb94250,0x2cb94234,sVar1);
  FUN_0c12a8bc();
  func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x40));
LAB_0c430324:
  FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x40),0x2010cef8,0xff,0);
  return;
}


