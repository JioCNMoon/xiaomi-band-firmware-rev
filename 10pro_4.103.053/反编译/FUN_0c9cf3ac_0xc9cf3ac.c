// FUN_0c9cf3ac @ 0xc9cf3ac  (thumb)

undefined4 FUN_0c9cf3ac(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  undefined1 uStack_27;
  
  iVar2 = FUN_0c9cf0f4();
  uVar3 = param_2;
  func_0x0cbbadf0(0x43,0x2ce15475,0x2ce1da6b,param_1,param_2);
  FUN_0c9cf390();
  if (-1 < (int)((uint)*(byte *)(iVar2 + 2) << 0x1e)) {
    func_0x0cbbadf0(0x42,0x2ce1548f,0x2ce1da6b,(uint)*(byte *)(iVar2 + 2),uVar3);
    uVar9 = 1;
    goto LAB_0c9cf3e4;
  }
  cVar1 = *(char *)(iVar2 + 3);
  if (param_3 != (undefined4 *)(iVar2 + 0x18)) {
    uVar6 = (uint)*(byte *)(iVar2 + 0x25);
    uVar4 = (uint)*(byte *)((int)param_3 + 0xd);
    bVar11 = uVar6 != uVar4;
    if (bVar11) {
      func_0x0cbbadf0(0x44,0x2ce154a7,0x2ce1da6b,uVar6,uVar4,param_2);
      uVar3 = uVar4;
    }
    uVar7 = *(uint *)(iVar2 + 0x34);
    uVar6 = param_3[7];
    bVar12 = uVar7 != uVar6;
    uVar4 = uVar3;
    if (bVar12) {
      func_0x0cbbadf0(0x44,0x2ce154d4,0x2ce1da6b,uVar7,uVar6,param_2);
      uVar4 = uVar6;
    }
    uVar3 = param_3[8];
    if (*(uint *)(iVar2 + 0x38) == uVar3) {
      if (bVar12 || bVar11) goto LAB_0c9cf444;
    }
    else {
      func_0x0cbbadf0(0x44,0x2ce15505,0x2ce1da6b,*(uint *)(iVar2 + 0x38),uVar3,param_2);
      uVar4 = uVar3;
LAB_0c9cf444:
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x1d) < 0) {
        func_0x0cbbadf0(0,0x2ce15537,0x2ce1da6b,param_2,uVar4);
        FUN_0ca3dfe4(0x2ce1da5b,0x835,0x2ce15566);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c9cf1f0(param_2,iVar2,param_3);
    }
    uVar3 = param_3[1];
    if (*(uint *)(iVar2 + 0x1c) == uVar3) {
LAB_0c9cf474:
      iVar10 = (uint)*(byte *)(iVar2 + 0x24) - (uint)*(byte *)(param_3 + 3);
      uVar3 = uVar4;
      if (iVar10 != 0) {
        iVar10 = 1;
      }
    }
    else {
      func_0x0cbbadf0(0x44,0x2ce1559c,0x2ce1da6b,*(uint *)(iVar2 + 0x1c),uVar3,param_2);
      if ((*(byte *)(iVar2 + 2) & 4) != 0) {
        func_0x0cbbadf0(0,0x2ce155d0,0x2ce1da6b,*(undefined4 *)(iVar2 + 0x1c),param_3[1],param_2);
        FUN_0ca3dfe4(0x2ce1da5b,0x840,0x2ce15566);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar4 = uVar3;
      if (*(int *)(iVar2 + 0x1c) == param_3[1]) goto LAB_0c9cf474;
      iVar10 = 1;
    }
    uVar9 = param_3[1];
    uVar5 = param_3[2];
    uVar8 = param_3[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar9;
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = uVar8;
    uVar9 = param_3[5];
    uVar5 = param_3[6];
    uVar8 = param_3[7];
    *(undefined4 *)(iVar2 + 0x28) = param_3[4];
    *(undefined4 *)(iVar2 + 0x2c) = uVar9;
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    *(undefined4 *)(iVar2 + 0x34) = uVar8;
    *(undefined4 *)(iVar2 + 0x38) = param_3[8];
    if (iVar10 != 0) {
      FUN_0c9cf064(iVar2,param_3);
    }
  }
  if (cVar1 == '\x02') {
    func_0x0cbbb510(&uStack_38,0,0x18);
    uStack_38 = CONCAT31(uStack_38._1_3_,*(undefined1 *)((int)param_3 + 0xd));
    uStack_34 = param_3[1];
    uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 3));
    uStack_2c = param_3[2];
    bStack_28 = *(char *)((int)param_3 + 0x17) << 1 | 1;
    uStack_27 = *(undefined1 *)((int)param_3 + 0xf);
    func_0x0cbbadf0(0x42,0x2ce15615,0x2ce1da6b,*(char *)((int)param_3 + 0x17),uVar3);
    FUN_0c9d75f0(param_2,&uStack_38);
  }
  else {
    if (cVar1 != '\x0f') {
      func_0x0cbbadf0(0,0x2ce15629,0x2ce1da6b,cVar1,uVar3);
      FUN_0ca3dfe4(0x2ce1da5b,0x918,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uStack_2c = 1;
    uStack_38 = (uint)*(byte *)((int)param_3 + 0xd);
    uStack_34 = (uint)*(byte *)(param_3 + 3);
    uStack_30 = param_3[1];
    FUN_0c9da280(0,param_2,&uStack_38);
  }
  uVar9 = 0;
LAB_0c9cf3e4:
  FUN_0c9cf3a0();
  return uVar9;
}


