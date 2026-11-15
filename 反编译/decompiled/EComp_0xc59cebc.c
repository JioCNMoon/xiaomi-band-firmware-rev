/* EComp @ 0xc59cebc */

void EComp(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar5;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar7;
  undefined8 uVar8;
  
  unaff_r7[0xe] = unaff_r5;
  unaff_r7[0xf] = unaff_r6;
  unaff_r7[0x10] = unaff_r10;
  unaff_r7[0x11] = unaff_r11;
  iVar1 = func_0x0c67e420();
  if ((iVar1 == 0) || (iVar1 = func_0x0c67e3e4(), iVar1 == 0)) {
    unaff_r8 = iRam0c59cf08;
    unaff_r9 = iRam0c59cf0c;
  }
  iVar1 = func_0x0c67e420(*unaff_r7,unaff_r7[1],0,0);
  if (iVar1 == 0) {
    *unaff_r7 = 0;
  }
  else {
    iVar1 = func_0x0c67e420(unaff_r8,unaff_r9,*unaff_r7,unaff_r7[1]);
    if (iVar1 == 0) {
      *unaff_r7 = 0;
    }
    else {
      unaff_r8 = *unaff_r7;
      unaff_r9 = unaff_r7[1];
      *unaff_r7 = 1;
    }
  }
  iVar1 = func_0x0c67e420();
  if ((iVar1 != 0) && (iVar1 = func_0x0c67e420(unaff_r8,unaff_r9), iVar1 != 0)) {
    *unaff_r7 = 2;
  }
  iVar1 = func_0x0c67e420();
  if (iVar1 != 0) {
    iVar1 = func_0x0c67e3e4();
    iVar4 = *unaff_r7;
    if (iVar1 != 0) {
      iVar4 = 3;
    }
    *unaff_r7 = iVar4;
  }
  iVar5 = unaff_r7[*unaff_r7 * 2 + 10];
  iVar6 = unaff_r7[*unaff_r7 * 2 + 0xb];
  uVar7 = func_0x0c67df00(unaff_r7[8],unaff_r7[9],iVar5,iVar6);
  uVar2 = func_0x0c67db94((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_r7[4],unaff_r7[5]);
  uVar7 = func_0x0c6855a4(uVar2);
  iVar1 = unaff_r7[6];
  iVar4 = unaff_r7[7];
  *(undefined8 *)(unaff_r4 + 8) = uVar7;
  uVar8 = func_0x0c67df00(iVar1,iVar4,iVar5,iVar6);
  uVar2 = func_0x0c67db94((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_r7[2],unaff_r7[3]);
  uVar8 = func_0x0c6855a4(uVar2);
  *(undefined8 *)(unaff_r4 + 10) = uVar8;
  uVar7 = func_0x0c67db90((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*unaff_r4,unaff_r4[1]);
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = func_0x0c67db90((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_r4[2],unaff_r4[3]);
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = func_0x0c67df00((int)uVar7,uVar2,(int)uVar7,uVar2);
  uVar8 = func_0x0c67df00((int)uVar8,uVar3,(int)uVar8,uVar3);
  uVar2 = func_0x0c67db94((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                          (int)((ulonglong)uVar8 >> 0x20));
  func_0x0c6814b8(uVar2);
  return;
}

