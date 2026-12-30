// FUN_0c2f08d0 @ 0xc2f08d0  (thumb)

undefined4 FUN_0c2f08d0(undefined4 param_1,int param_2,uint param_3,int *param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  code *pcVar8;
  int aiStack_2c [2];
  
  iVar2 = FUN_0c2feef0(param_1,aiStack_2c);
  if (iVar2 != 0) {
LAB_0c2f094c:
    if (-1 < iVar2) {
      return 0;
    }
    goto LAB_0c2f0958;
  }
  if (param_4 == (int *)0x0) {
LAB_0c2f0a06:
    iVar2 = -0xe;
    goto LAB_0c2f0958;
  }
  if ((aiStack_2c[0] == 0) || (*(int *)(aiStack_2c[0] + 4) == 0)) {
    iVar2 = -9;
    goto LAB_0c2f0958;
  }
  pcVar8 = *(code **)(*(int *)(aiStack_2c[0] + 8) + 0x44);
  if ((pcVar8 == (code *)0x0) ||
     (iVar2 = (*pcVar8)(aiStack_2c[0],param_2,param_3,param_4,param_5), iVar2 == -0x5c)) {
    if (param_2 == 1) {
      iVar2 = *(int *)(aiStack_2c[0] + 4);
      switch(param_3) {
      case 5:
      case 7:
      case 0xb:
        if (param_5 == 4) {
          iVar4 = *param_4;
          FUN_0c46a920();
          uVar7 = 1 << (param_3 & 0xff);
          if (iVar4 == 0) {
            uVar7 = *(uint *)(iVar2 + 0x14) & ~uVar7;
          }
          else {
            uVar7 = *(uint *)(iVar2 + 0x14) | uVar7;
          }
          *(uint *)(iVar2 + 0x14) = uVar7;
          FUN_0c2f76e4();
          return 0;
        }
        break;
      default:
        goto LAB_0c2f0954;
      case 10:
      case 0xe:
        if (param_5 == 0x10) {
          uVar7 = *param_4 * 10 + (param_4[2] + 99999U) / 100000;
          uVar1 = (undefined2)uVar7;
          if (param_3 == 10) {
            *(undefined2 *)(iVar2 + 0x18) = uVar1;
          }
          if (param_3 != 10) {
            *(undefined2 *)(iVar2 + 0x1a) = uVar1;
          }
          uVar5 = 1 << (param_3 & 0xff);
          if ((uVar7 & 0xffff) != 0) {
            *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & ~uVar5;
            return 0;
          }
          *(uint *)(iVar2 + 0x14) = uVar5 | *(uint *)(iVar2 + 0x14);
          return 0;
        }
        break;
      case 0xf:
        break;
      case 0x11:
        if ((param_5 == 0) || ((char)*param_4 == '\0')) {
          bVar6 = 0;
code_r0x0c2f09e8:
          *(byte *)(iVar2 + 0x1c) = bVar6;
          return 0;
        }
        iVar4 = FUN_0c2f788c(param_4);
        if (iVar4 == 0) {
          iVar2 = -0x13;
          goto LAB_0c2f0958;
        }
        bVar6 = *(byte *)(iVar4 + 0x1a);
        if (bVar6 - 1 < 0x20) goto code_r0x0c2f09e8;
        FUN_0c064b8a(0x2c6eddf7,0xd3,0);
        goto LAB_0c2f0a06;
      }
      iVar2 = -0x16;
      goto LAB_0c2f0958;
    }
  }
  else if (iVar2 != -0x19) goto LAB_0c2f094c;
LAB_0c2f0954:
  iVar2 = -0x5c;
LAB_0c2f0958:
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = -iVar2;
  return 0xffffffff;
}


