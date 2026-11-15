/* Tsmall @ 0xc7c73a8 */

void Tsmall(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_r4;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *unaff_r7;
  int *unaff_r8;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  unaff_r4[0xe] = param_2;
  func_0x0c130d74(param_1,uRam0c4793b4);
  func_0x0c477960();
  iVar1 = *unaff_r8;
  unaff_r4[6] = 0;
  *unaff_r8 = iVar1 + 1;
  uVar7 = func_0x0c1316b8();
  *(undefined8 *)(unaff_r4 + 8) = uVar7;
  func_0x0c475ca4(uRam0c4793bc,uRam0c4793b8,4);
  func_0x0c4c89d4(uRam0c479388,0,0x20);
  func_0x0c12a910(uRam0c479388,0x20,uRam0c479390,uRam0c47938c);
  func_0x0c475ca4(uRam0c479388);
  if (((char)unaff_r4[10] == '\x01') && ((char)unaff_r4[2] != '\0')) {
    func_0x0c130d74(4,uRam0c4793c0,uRam0c479398,uRam0c479394);
    iVar1 = func_0x0c4778a8();
    if (iVar1 != 0) {
      iVar5 = *unaff_r4;
      iVar4 = unaff_r4[1];
      uVar7 = func_0x0c1316b8(0);
      uVar6 = iVar5 + iVar4 * 0x3c;
      *(undefined8 *)(unaff_r7 + 2) = uVar7;
      func_0x0c134a00(unaff_r7 + 2,unaff_r7 + 5);
      uVar2 = unaff_r7[6] + unaff_r7[7] * 0x3c;
      iVar4 = (int)uVar6 >> 0x1f;
      iVar5 = (int)uVar2 >> 0x1f;
      *unaff_r7 = uVar6 - 10;
      unaff_r7[1] = uVar2;
      iVar3 = iVar4 + -1 + (uint)(9 < uVar6);
      func_0x0c130d74(6,uRam0c4793c8,uRam0c479398,uRam0c4793c4);
      uVar2 = unaff_r7[1];
      if (((int)((iVar5 - iVar4) - (uint)(uVar2 < uVar6)) < 0 !=
           (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar2 < uVar6)))) &&
         ((int)((iVar5 - iVar3) - (uint)(uVar2 < *unaff_r7)) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(uVar2 < *unaff_r7))))) {
        uVar7 = func_0x0c1316b8(0);
        *(undefined8 *)(unaff_r7 + 2) = uVar7;
        func_0x0c134a00(unaff_r7 + 2,unaff_r7 + 5);
        iVar4 = ((*unaff_r4 + unaff_r4[1] * 0x3c) - (unaff_r7[6] + unaff_r7[7] * 0x3c)) * 0x3c -
                unaff_r7[5];
        unaff_r7[1] = (int)((ulonglong)((longlong)iRam0c4793e0 * (longlong)iVar4) >> 0x20) + iVar4;
        func_0x0c130d74(4,uRam0c4793cc,uRam0c479398,uRam0c479394);
        *(char *)(iVar1 + 0x20) = *(char *)(iVar1 + 0x20) + '\x01';
        func_0x0c478180();
        func_0x0c130d74(6,uRam0c4793d0,uRam0c479398,uRam0c479394);
      }
    }
  }
  return;
}

