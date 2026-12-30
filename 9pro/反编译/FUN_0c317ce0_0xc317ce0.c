// FUN_0c317ce0 @ 0xc317ce0  (thumb)

void FUN_0c317ce0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  
  FUN_0c30e788(*piRam200d4e88 + 0x10,param_3);
  if (1 < *(byte *)((int)param_3 + 6) - 2) {
    return;
  }
  uVar6 = 0xffff;
  uVar5 = 0x1001;
  if (*(byte *)((int)param_3 + 6) != 2) {
    uVar6 = 0xff;
    uVar5 = 0x80;
  }
  do {
    while( true ) {
      if ((uVar6 < *(ushort *)(param_3 + 1)) || (*(ushort *)(param_3 + 1) < uVar5)) {
        *(ushort *)(param_3 + 1) = uVar5;
      }
      uVar1 = *(ushort *)(param_3 + 1);
      uVar7 = FUN_0c316ef8((uint)uVar1);
      if (param_3 == (undefined4 *)uVar7) {
        uVar3 = FUN_0c071170(8);
        func_0x0c4349c0(uVar3,0,8);
        func_0x0c4349f0(uVar3,param_3,8);
        (*(code *)*param_3)(9,uVar3);
        return;
      }
      if ((int)((ulonglong)uVar7 >> 0x20) == 2) break;
      sVar2 = 1;
LAB_0c317d38:
      *(ushort *)(param_3 + 1) = uVar1 + sVar2;
    }
    iVar4 = uVar1 + 2;
    if (iVar4 * 0x800000 < 0) {
      sVar2 = 0x102;
      goto LAB_0c317d38;
    }
    *(short *)(param_3 + 1) = (short)iVar4;
  } while( true );
}


