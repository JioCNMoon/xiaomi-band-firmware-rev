// sc6651_input_current_6 @ 0xc95f1a0  (thumb)

undefined4 sc6651_input_current_6(int param_1,undefined1 *param_2)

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
    FUN_0ca6c348(1,param_1 + 0x28);
    FUN_0c95eeb4(param_1);
    uVar6 = *(uint *)(param_1 + 0x78);
    iVar4 = *(int *)(param_1 + 0x7c);
    uVar7 = uVar6 * 1000 + 99;
    lVar1 = (ulonglong)uVar7 * 0x70a3d70a;
    uVar5 = ((iVar4 + ((((iVar4 << 5 | uVar6 >> 0x1b) - iVar4) - (uint)(uVar6 * 0x20 < uVar6)) * 4 |
                      uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
            uVar6 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar6 * 1000);
    uVar6 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar1) + 0xa3d70a3d;
    lVar2 = (ulonglong)uVar5 * 0x70a3d70a + (ulonglong)CONCAT14(uVar6 < 0xa3d70a3d,uVar6);
    lVar1 = (ulonglong)uVar7 * 0xa3d70a3d;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar6 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
    lVar1 = (ulonglong)uVar5 * 0xa3d70a3d + (ulonglong)CONCAT14(uVar7 < uVar6,uVar7);
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar7 = (uint)lVar1 >> 6 | uVar6 * 0x4000000;
    uVar6 = uVar6 >> 6;
    *(uint *)(param_1 + 0x80) = uVar7;
    *(uint *)(param_1 + 0x84) = uVar6;
    FUN_0ca6c144(1,param_1 + 0x28,&UNK_0c95f7a5,param_1,uVar7,uVar6);
    return 0;
  case 0xc:
  case 0x11:
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccec9e0,0x2ce0e160,0x2cbd75b8,*param_2);
    return 0;
  case 0xe:
    *(undefined4 *)(param_2 + 4) = 100;
    return 0;
  case 0x10:
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return 0;
}


