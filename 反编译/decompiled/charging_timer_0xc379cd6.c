/* charging_timer @ 0xc379cd6 */

undefined4 charging_timer(void)

{
  code *pcVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
  iVar3 = 0;
  unaff_r7[3] = in_r3 + 0xff;
  do {
    iVar2 = func_0x0c1112f0();
    if (iVar2 != unaff_r9) {
      iVar2 = *(int *)(unaff_r6 + 0x10);
      break;
    }
    if (*unaff_r5 == unaff_r11) {
      func_0x0c130d74(7,uRam0c379ef8,uRam0c379ef4,unaff_r7[2]);
      switch(*unaff_r7) {
      case 0:
        iVar2 = unaff_r7[1] + 0x50;
        *(int *)(unaff_r7[1] + 0x50) = unaff_r9 * iVar3 + 0x18;
        break;
      case 1:
        iVar2 = unaff_r7[1] + 0x30;
        *(int *)(unaff_r7[1] + 0x30) = unaff_r9 * iVar3 + 0x18;
        break;
      case 2:
        iVar2 = unaff_r7[1] + 0x18;
        *(int *)(unaff_r7[1] + 0x18) = unaff_r9 * iVar3 + 0x18;
        break;
      case 3:
        iVar2 = unaff_r7[1];
        *(int *)(iVar2 + 2000) = unaff_r9 * iVar3 + 0x18;
        if (*(char *)(iVar2 + 0xaac) != '\0') {
          func_0x0c130d74(6,uRam0c379f04,uRam0c379ef4,unaff_r5[5]);
          goto code_r0x0c379da4;
        }
        iVar2 = iVar2 + 2000;
        break;
      case 4:
        iVar2 = unaff_r7[1];
        *(int *)(iVar2 + 0x670) = unaff_r9 * iVar3 + 0x18;
        if (*(char *)(iVar2 + 0xaad) != '\0') {
          func_0x0c130d74(6,uRam0c379f00,uRam0c379ef4,unaff_r5[5]);
          goto code_r0x0c379da4;
        }
        iVar2 = iVar2 + 0x670;
        break;
      case 5:
        iVar2 = unaff_r7[1] + 0x930;
        *(int *)(unaff_r7[1] + 0x930) = unaff_r9 * iVar3 + 0x18;
        break;
      default:
        goto code_r0x0c379ee4;
      }
      func_0x0c4c8e04(iVar2 + 4);
      goto code_r0x0c379da4;
    }
    if (*unaff_r5 < unaff_r11) {
      unaff_r7[3] = iVar3;
    }
    iVar2 = *(int *)(unaff_r6 + 0x10);
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar2);
  if ((iVar2 == 0) || (iVar2 + -1 == unaff_r7[3])) {
    func_0x0c130d74(7,uRam0c379ef0,uRam0c379ef4,unaff_r7[2]);
    switch(*unaff_r7) {
    case 0:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 0x50);
      break;
    case 1:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 0x30);
      break;
    case 2:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 0x18);
      break;
    case 3:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 2000);
      break;
    case 4:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 0x670);
      break;
    case 5:
      iVar3 = unaff_r7[1];
      piVar5 = (int *)(iVar3 + 0x930);
      break;
    default:
      func_0x0c3792a0(unaff_r7[1],unaff_r7[2],4);
code_r0x0c379ee4:
      uRam00000000 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc379ee8);
      (*pcVar1)();
    }
    func_0x0c3792a0(iVar3,unaff_r7[2],piVar5 + 1);
    *piVar5 = unaff_r10 * *(int *)(unaff_r6 + 0x10) + 0x18;
    func_0x0c110578();
    func_0x0c112694();
    *(int *)(unaff_r6 + 0x10) = *(int *)(unaff_r6 + 0x10) + 1;
    func_0x0c110578();
    func_0x0c112694();
code_r0x0c379da4:
    uVar4 = 0;
  }
  else {
    func_0x0c130d74(7,uRam0c379efc,uRam0c379ef4,unaff_r7[2]);
    func_0x0c379824(unaff_r7[1]);
    uVar4 = 1;
  }
  func_0x0c13904c();
  return uVar4;
}

