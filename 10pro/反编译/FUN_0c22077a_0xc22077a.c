// FUN_0c22077a @ 0xc22077a  (thumb)

int FUN_0c22077a(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((param_3 & 1) == 0) {
    unaff_r4 = param_2;
    if (*(int *)(param_2 + 0x40) != -1) goto LAB_0c22081a;
    if ((*(uint *)(param_2 + -0x18) & 1) == 0) {
      uVar4 = *(undefined4 *)(param_2 + 0x24);
      iVar2 = FUN_0c21be28(uVar4);
      if (iVar2 + 0x18U < 2) {
        iVar2 = *(int *)(param_1 + 0x238);
        if (iVar2 != -1) {
          FUN_0c21bf58();
          *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
          do {
            while (iVar2 = FUN_0c21be28(uVar4), -1 < iVar2) {
              FUN_0c21bf58();
            }
          } while (iVar2 == -4);
          iVar2 = alipay_pay_nfc_offscreen(0x2cb47aa8,1);
          if (-1 < iVar2) {
            *(int *)(param_1 + 0x238) = iVar2;
            return iVar2;
          }
        }
      }
      else if (-1 < iVar2) {
        *(int *)(param_2 + 0x40) = iVar2;
        iVar2 = (**(code **)(param_2 + 0x38))(param_2 + -0x74,0);
        if (*(int *)(param_2 + 0x40) != -1) {
          iVar2 = FUN_0c21c32c(param_1,param_2,1);
          return iVar2;
        }
      }
      return iVar2;
    }
  }
  else {
    FUN_0c124180(0x2cb3ea14,0x20b,0);
LAB_0c22081a:
    FUN_0c124180(0x2cb3ea14,0x20c);
  }
  FUN_0c124180(0x2cb3ea14,0x20d);
  uVar3 = (uint)*(byte *)(unaff_r5 + 10);
  if (*(int *)(uVar3 + 4) != *(int *)(extraout_r1 + 4)) {
    FUN_0c124180(0x2cb3ea14,0x224,0,*(int *)(extraout_r1 + 4),unaff_r4);
    goto LAB_0c220916;
  }
  if (*(int *)(uVar3 + 0xb4) == -1) {
    return -0xb;
  }
  cVar1 = *(char *)(extraout_r1 + 8);
  if (cVar1 == '\f') {
LAB_0c2208ae:
    iVar2 = FUN_0c220654(extraout_r1,*(int *)(uVar3 + 0xb4),0xc000);
    if (iVar2 != 0) goto LAB_0c2208be;
LAB_0c220874:
    *(uint *)(extraout_r1 + 0x5c) = *(uint *)(extraout_r1 + 0x5c) | 0x2000;
    iVar5 = *(int *)(uVar3 + 0xb8);
    if (iVar5 == 0) {
      *(undefined4 *)(uVar3 + 0xb4) = 0xffffffff;
      FUN_0c21c1b0(*(undefined4 *)(uVar3 + 4),uVar3 + 0x74,1);
      return 0;
    }
    iVar2 = 0;
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 != '\a') {
        return -0x16;
      }
      goto LAB_0c2208ae;
    }
    iVar2 = FUN_0c224238(extraout_r1);
    if (iVar2 == 0) goto LAB_0c220874;
LAB_0c2208be:
    FUN_0c21bf58(*(undefined4 *)(uVar3 + 0xb4));
    iVar5 = *(int *)(uVar3 + 0xb8);
    if (iVar5 == 0) {
      *(undefined4 *)(uVar3 + 0xb4) = 0xffffffff;
      return iVar2;
    }
  }
  *(undefined4 *)(uVar3 + 0xb4) = *(undefined4 *)(iVar5 + 8);
  if (*(int *)(iVar5 + 4) != 0) {
    iVar6 = *(int *)(iVar5 + 4) + -1;
    *(int *)(iVar5 + 4) = iVar6;
    if (iVar6 == 0) {
      cardBag(iVar5);
      *(undefined4 *)(uVar3 + 0xb8) = 0;
      return iVar2;
    }
    func_0x0c4c7d80(iVar5 + 8,iVar5 + 0xc,iVar6 * 4);
    return iVar2;
  }
LAB_0c220916:
  FUN_0c124180(0x2cb3ea14,0x24f);
  return -0xb;
}


