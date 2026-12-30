// FUN_0c00693c @ 0xc00693c  (thumb)

undefined4 FUN_0c00693c(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((*(byte *)(param_2 + 0xb) & 3) != 0) {
    BreamLtoData_Init(0x11,0x200804b2,param_1,param_4,param_4);
    param_3 = 0x200804d1;
    func_0x0c00b744(0x20080888,0x2c1);
    param_2 = extraout_r1;
  }
  iVar1 = FUN_0c006854(*(undefined4 *)(param_2 + 4));
  if ((param_5 == 0) || ((iVar1 - 1U & param_5) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar6 = *(int *)(param_1 * 4 + 0x20081228);
    if (*(int *)(iVar6 + 0xc) << 0x1b < 0) {
      uVar2 = 0xfffffff5;
    }
    else {
      do {
      } while ((*(uint *)(iVar6 + 0xc) & 4) != 0);
      *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
      uVar3 = 0;
      uVar4 = 0;
LAB_0c00699a:
      do {
        if (-1 < *(int *)(iVar6 + 4) << 0x1e) {
          if ((uVar4 < param_5) || (uVar3 < param_5)) {
            uVar2 = 1;
            goto LAB_0c0069ee;
          }
          break;
        }
        if (((uVar3 < param_5) && (uVar3 < uVar4 + 8)) && (*(int *)(iVar6 + 0xc) << 0x1e < 0)) {
          if (param_3 == 0) {
            uVar5 = 0xffffffff;
          }
          else if (iVar1 == 1) {
            uVar5 = (uint)*(byte *)(param_3 + uVar3);
          }
          else if (iVar1 == 2) {
            uVar5 = (uint)(ushort)*(uint *)(param_3 + uVar3);
          }
          else {
            uVar5 = *(uint *)(param_3 + uVar3);
          }
          *(uint *)(iVar6 + 8) = uVar5;
          uVar3 = uVar3 + iVar1;
        }
        if (uVar4 < param_5) {
          if (-1 < *(int *)(iVar6 + 0xc) << 0x1d) goto LAB_0c00699a;
          uVar2 = *(undefined4 *)(iVar6 + 8);
          if (iVar1 == 1) {
            *(char *)(param_4 + uVar4) = (char)uVar2;
          }
          else if (iVar1 == 2) {
            *(short *)(param_4 + uVar4) = (short)uVar2;
          }
          else {
            *(undefined4 *)(param_4 + uVar4) = uVar2;
          }
          uVar4 = uVar4 + iVar1;
          if (uVar4 < param_5) goto LAB_0c00699a;
        }
      } while (uVar3 < param_5);
      uVar2 = 0;
LAB_0c0069ee:
      do {
        uVar7 = FUN_0c0065d4(param_1,uVar2);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      } while ((int)uVar7 != 0);
    }
  }
  return uVar2;
}


