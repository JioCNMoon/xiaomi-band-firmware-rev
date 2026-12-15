// sc6651_input_current @ 0xc95f1a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_input_current(int param_1,undefined1 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  switch(*param_2) {
  case 0xb:
    if (*(int *)(param_2 + 4) == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 4;
    }
    *(uint *)(param_1 + 0xb8) = (uint)(*(int *)(param_2 + 4) != 0);
    *(undefined1 *)(param_1 + 0x72) = uVar3;
    func_0x0ca6c348(1,param_1 + 0x28);
    func_0x0c95eeb4(param_1);
    uVar6 = *(uint *)(param_1 + 0x78);
    iVar4 = *(int *)(param_1 + 0x7c);
    uVar7 = uVar6 * 1000 + 99;
    lVar1 = (ulonglong)uVar7 * (ulonglong)uRam0c95f2cc;
    uVar5 = ((iVar4 + ((((iVar4 << 5 | uVar6 >> 0x1b) - iVar4) - (uint)(uVar6 * 0x20 < uVar6)) * 4 |
                      uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
            uVar6 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar6 * 1000);
    uVar6 = uRam0c95f2e4 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,uRam0c95f2cc);
    lVar2 = (ulonglong)uVar5 * (ulonglong)uRam0c95f2cc +
            (ulonglong)CONCAT14(uVar6 <= uRam0c95f2d0,uVar6);
    lVar1 = (ulonglong)uVar7 * (ulonglong)uRam0c95f2e4;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar6 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
    lVar1 = (ulonglong)uVar5 * (ulonglong)uRam0c95f2e4 + (ulonglong)CONCAT14(uVar7 < uVar6,uVar7);
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar7 = (uint)lVar1 >> 6 | uVar6 * 0x4000000;
    uVar6 = uVar6 >> 6;
    *(uint *)(param_1 + 0x80) = uVar7;
    *(uint *)(param_1 + 0x84) = uVar6;
    func_0x0ca6c144(1,param_1 + 0x28,uRam0c95f2d4,param_1,uVar7,uVar6);
    return 0;
  case 0xc:
  case 0x11:
    break;
  default:
    func_0x0ca4ef40(3,0,_DAT_0c95f2e0,_DAT_0c95f2dc,_DAT_0c95f2d8,*param_2);
    return 0;
  case 0xe:
    *(undefined4 *)(param_2 + 4) = 100;
    return 0;
  case 0x10:
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return 0;
}


