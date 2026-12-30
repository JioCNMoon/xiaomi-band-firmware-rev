// FUN_0c0243c0 @ 0xc0243c0  (thumb)

uint FUN_0c0243c0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if ((*(byte *)(param_2 + 0xb) & 3) != 0) {
    FUN_0c028c48(0x11,0x2009e2e1,param_1,param_4,param_4);
    param_3 = 0x2009e300;
    func_0x0c02933c(0x200b055f,0x2c1);
    param_2 = extraout_r1;
  }
  iVar1 = FUN_0c0242dc(*(undefined4 *)(param_2 + 4));
  if ((param_5 == 0) || ((iVar1 - 1U & param_5) != 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 * 4 + 0x200b08b8);
    if (*(int *)(iVar2 + 0xc) << 0x1b < 0) {
      uVar3 = 0xfffffff5;
    }
    else {
      do {
      } while ((*(uint *)(iVar2 + 0xc) & 4) != 0);
      *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
      uVar3 = 0;
      uVar6 = 0;
LAB_0c024418:
      do {
        if (-1 < *(int *)(iVar2 + 4) << 0x1e) {
          if (uVar6 < param_5) {
            uVar3 = 1;
            goto LAB_0c024424;
          }
          break;
        }
        if (((uVar3 < param_5) && (uVar3 < uVar6 + 8)) && (*(int *)(iVar2 + 0xc) << 0x1e < 0)) {
          if (param_3 == 0) {
            uVar4 = 0xffffffff;
          }
          else if (iVar1 == 1) {
            uVar4 = (uint)*(byte *)(param_3 + uVar3);
          }
          else if (iVar1 == 2) {
            uVar4 = (uint)(ushort)*(uint *)(param_3 + uVar3);
          }
          else {
            uVar4 = *(uint *)(param_3 + uVar3);
          }
          *(uint *)(iVar2 + 8) = uVar4;
          uVar3 = uVar3 + iVar1;
        }
        if (uVar6 < param_5) {
          if (*(int *)(iVar2 + 0xc) << 0x1d < 0) {
            uVar5 = *(undefined4 *)(iVar2 + 8);
            if (iVar1 == 1) {
              *(char *)(param_4 + uVar6) = (char)uVar5;
            }
            else if (iVar1 == 2) {
              *(short *)(param_4 + uVar6) = (short)uVar5;
            }
            else {
              *(undefined4 *)(param_4 + uVar6) = uVar5;
            }
            uVar6 = uVar6 + iVar1;
          }
          if (uVar6 < param_5) goto LAB_0c024418;
        }
      } while (uVar3 < param_5);
      uVar3 = (uint)(uVar3 < param_5);
LAB_0c024424:
      do {
        uVar7 = FUN_0c02405c(param_1,uVar3);
        uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
      } while ((int)uVar7 != 0);
    }
  }
  return uVar3;
}


