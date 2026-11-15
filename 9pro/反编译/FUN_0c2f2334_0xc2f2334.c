//  @ 0xc2f2334  (thumb)

uint FUN_0c2f2334(int param_1,int *param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == (int *)0x0) {
    return param_3;
  }
  if ((int)(param_3 << 0x13) < 0) {
    uVar5 = 0xff9b;
  }
  else {
    if ((param_3 & 2) != 0 || *(short *)(param_1 + 0x3e) != 0) {
      return param_3;
    }
    uVar2 = *(ushort *)(param_2 + 6);
    uVar6 = (uint)uVar2;
    iVar7 = param_2[5];
    if ((((uVar6 != 0) &&
         (uVar6 <= ((uint)*(ushort *)(param_1 + 0x1c) - (uint)*(byte *)(param_1 + 0x19)) - 0x14)) &&
        (iVar3 = func_0x0c06e94c(),
        uVar6 == iVar3 * 0x80 || (int)(uVar6 + iVar3 * -0x80) < 0 != SBORROW4(uVar6,iVar3 * 0x80)))
       && (iVar3 = func_0x0c45b694(param_1), iVar3 == 0)) {
      func_0x0c0721d0(*(undefined4 *)(param_1 + 0x30),0x14);
      uVar4 = func_0x0c07200c(*(undefined4 *)(param_1 + 0x30),iVar7,uVar6,0x14,0,0);
      if (uVar6 == uVar4) {
        *(ushort *)(param_1 + 0x3e) = uVar2;
      }
      else {
        func_0x0c2f7010(param_1);
      }
    }
    sVar1 = *(short *)(param_1 + 0x3e);
    if (sVar1 == (short)param_2[6]) {
      *(short *)(param_1 + 0x3c) = sVar1 + 0x14;
      func_0x0c45bd30(*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc + *(int *)(param_1 + 0x30),
                      sVar1 + 0x14,1,param_1 + 0x24,param_2 + 4,0x40,0);
      iVar7 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
      *(undefined2 *)(iVar7 + 0x16) = 0;
      uVar6 = func_0x0c2f73fa(0,*(undefined4 *)(param_1 + 0x30),0);
      uVar6 = ~((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff);
      uVar5 = (undefined2)uVar6;
      if ((uVar6 & 0xffff) == 0) {
        uVar5 = 0xffff;
      }
      *(undefined2 *)(iVar7 + 0x16) = uVar5;
      sRam200d28aa = sRam200d28aa + 1;
      sRam200d289c = sRam200d289c + 1;
    }
    if (*(short *)(param_1 + 0x3e) == 0) {
      return param_3;
    }
    uVar5 = 0;
  }
  *(undefined2 *)((int)param_2 + 0x1a) = uVar5;
  *(undefined2 *)(*param_2 + 0x14) = 0;
  *(undefined4 *)(*param_2 + 0x10) = 0;
  *(undefined4 *)(*param_2 + 0xc) = 0;
  func_0x0c03caf8(param_2 + 1);
  return param_3;
}


