// FUN_0c7015f8 @ 0xc7015f8  (thumb)

int FUN_0c7015f8(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  byte bStack_35;
  
  iVar1 = FUN_0c7019dc(param_4);
  iVar3 = 0;
  puVar2 = (undefined *)0x92d6e74e;
LAB_0c70162a:
  while (iVar4 = iVar3, puVar2 == (undefined *)0x7eae6e2e) {
LAB_0c701656:
    iVar3 = iVar4;
    puVar2 = (undefined *)0x478f3c7b;
  }
  if ((undefined *)0x7eae6e2e < puVar2) {
    if (puVar2 == (undefined *)0xcb1b2f27) {
      puVar2 = (undefined *)0x39bb2f23;
      bStack_35 = *(int *)(*param_4 + (param_4[1] + -1) * 4) == 0;
    }
    else if (puVar2 < (undefined *)0xcb1b2f28) {
      if (puVar2 == (undefined *)0xbe2d8475) {
        FUN_0c702b54(param_2);
        puVar2 = (undefined *)0xd6a0105f;
      }
      else if (puVar2 < (undefined *)0xbe2d8476) {
        if (puVar2 == (undefined *)0x92d6e74e) {
          puVar2 = (undefined *)0x1fc429a3;
          if (iVar1 == 0) {
            puVar2 = (undefined *)0xc2e8e283;
          }
        }
        else if (puVar2 == (undefined *)0xa45e708b) {
          return iVar3;
        }
      }
      else if (puVar2 == (undefined *)0xc2e8e283) {
        puVar2 = (undefined *)0xcb1b2f27;
      }
    }
    else {
      iVar4 = unaff_r7;
      if (puVar2 == (undefined *)0xde770057) goto LAB_0c701656;
      if (puVar2 == (undefined *)0xebfc5af2) {
        FUN_0c702b54(param_1);
        puVar2 = &UNK_0c8a43ec;
      }
      else if (puVar2 == (undefined *)0xd6a0105f) {
        puVar2 = (undefined *)0x7eae6e2e;
      }
    }
    goto LAB_0c70162a;
  }
  if (puVar2 == (undefined *)0x39bb2f23) {
    puVar2 = (undefined *)0x18c8c0ec;
    if ((bStack_35 & 1) == 0) {
      puVar2 = (undefined *)0x55fa4495;
    }
    goto LAB_0c70162a;
  }
  if ((undefined *)0x39bb2f23 < puVar2) {
    if (puVar2 == (undefined *)0x55fa4495) {
      unaff_r7 = FUN_0c700b2c(param_1,param_2,param_3,param_4,param_5);
      puVar2 = (undefined *)0x352e03fd;
      if (unaff_r7 == 0) {
        puVar2 = (undefined *)0x7eae6e2e;
      }
    }
    else if (puVar2 == (undefined *)0x72040532) {
      puVar2 = (undefined *)0xa45e708b;
    }
    else if (puVar2 == (undefined *)0x478f3c7b) {
      iVar3 = unaff_r7;
      puVar2 = (undefined *)0x72040532;
    }
    goto LAB_0c70162a;
  }
  if (puVar2 != (undefined *)0x1fc429a3) {
    if ((undefined *)0x1fc429a3 < puVar2) {
      if ((puVar2 == (undefined *)0x352e03fd) && (puVar2 = (undefined *)0xebfc5af2, param_1 == 0)) {
        puVar2 = &UNK_0c8a43ec;
      }
      goto LAB_0c70162a;
    }
    if (puVar2 == &UNK_0c8a43ec) {
      puVar2 = (undefined *)0xbe2d8475;
      if (param_2 == 0) {
        puVar2 = (undefined *)0xd6a0105f;
      }
      goto LAB_0c70162a;
    }
    if (puVar2 != (undefined *)0x18c8c0ec) goto LAB_0c70162a;
  }
  iVar3 = 0;
  puVar2 = (undefined *)0xa45e708b;
  goto LAB_0c70162a;
}


