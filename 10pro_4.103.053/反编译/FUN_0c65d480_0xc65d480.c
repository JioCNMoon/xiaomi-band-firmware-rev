// FUN_0c65d480 @ 0xc65d480  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65d480(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar3 = func_0x0c595db0(param_2);
  iVar4 = iRam20106c74;
  if (*(int *)(iVar3 + 4) != 0) {
    func_0x0c595e30(iRam20106c74 + 0x14,*(int *)(iVar3 + 4) + 8,0x2a8);
    uVar6 = (uint)*(byte *)(iVar4 + 0x162);
    uStack_20 = _FUN_0c65d4e0;
    uStack_1c = uVar6;
    FUN_0ca4ef40(6,0,0x2cc576e0,0x2cc5646c);
    if (99 < uVar6) {
      uVar6 = 100;
    }
    iVar4 = *(int *)(iRam20106c74 + 8);
    *(char *)(iRam20106c74 + 0xc) = (char)uVar6;
    if (iVar4 != 0) {
      func_0x0c596680(*(undefined4 *)(iVar4 + 0x34),uVar6,0);
      if ((*(char *)(iVar4 + 0x48) != '\x02') && (*(code **)(iVar4 + 0x44) != (code *)0x0)) {
        (**(code **)(iVar4 + 0x44))(uVar6);
      }
      iVar3 = *(int *)(iVar4 + 0x50);
      if (0 < *(int *)(iVar4 + 0x5c)) {
        iVar3 = iVar3 + *(int *)(iVar4 + 0x5c);
      }
      iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
      if (iVar2 < *(int *)(iVar4 + 0x4c)) {
        iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
        if (iVar3 < iVar2) {
          func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0xff,0);
          func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0xff,0);
          func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x3c),2);
          func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x40),2);
        }
        else {
          func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0xff,0);
          func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0x66,0);
          func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x3c),2);
          func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x40),2);
        }
      }
      else {
        func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0x66,0);
        func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0xff,0);
        func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x3c),2);
        func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x40),2);
      }
      iVar3 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
      iVar2 = *(int *)(iVar4 + 0x50);
      if (iVar2 < iVar3) {
        uVar5 = *(undefined4 *)(iVar4 + 100);
      }
      else {
        uVar5 = *(undefined4 *)(iVar4 + 0x60);
      }
      iVar4 = *(int *)(iVar4 + 0x38);
      func_0x0c5963e8(iVar4,uVar5);
      bVar7 = *(byte *)(iVar4 + 0x74) & 4;
      if ((*(byte *)(iVar4 + 0x74) & 4) == 0) {
        func_0x0c596798(iVar4,bVar7,bVar7,iVar2);
        iVar3 = uStack_20;
        bVar1 = *(byte *)(iVar4 + 0x73);
        uStack_20._3_1_ = SUB41(iVar3,3);
        uStack_20._0_3_ =
             CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x72) *
                                     (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                      CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x71) *
                                              (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                               (char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x70) *
                                              (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)))
        ;
        func_0x0c5964d0(iVar4,uStack_20,bVar7);
        func_0x0c596f60(iVar4,0xff,bVar7);
        iVar3 = *(int *)(iVar4 + 0x34);
      }
      else {
        func_0x0c596798(iVar4,*(undefined4 *)(iVar4 + 100),0,iVar2);
        func_0x0c596f60(iVar4,0);
        iVar3 = *(int *)(iVar4 + 0x34);
      }
      if (iVar3 == 0) {
        func_0x0c596248(iVar4,*(undefined4 *)(iVar4 + 0x68),*(undefined4 *)(iVar4 + 0x6c));
      }
      else {
        uStack_20 = *(int *)(iVar4 + 0x44);
        uStack_1c = *(uint *)(iVar4 + 0x48);
        if (*(int *)(iVar4 + 8) != 0) {
          func_0x0c596a48(iVar4,0x32,&uStack_20);
        }
        iVar3 = *(int *)(iVar4 + 0x68);
        if ((((iVar3 < uStack_20) || (iVar2 = *(int *)(iVar4 + 0x6c), iVar2 < (int)uStack_1c)) ||
            (iVar3 == 0x200007d1)) || (iVar2 == 0x200007d1)) {
          func_0x0c596248(iVar4,0x200007d1);
          func_0x0c5975c0(iVar4,0);
          func_0x0c595bc8(iVar4,0);
          func_0x0c596568(iVar4,0);
          func_0x0c595d88(iVar4,0);
        }
        else {
          iVar2 = (int)(iVar2 - uStack_1c) >> 1;
          iVar3 = iVar3 - uStack_20;
          func_0x0c596248(iVar4,0x200007d1);
          func_0x0c596568(iVar4,iVar2,0);
          iVar3 = iVar3 >> 1;
          func_0x0c595d88(iVar4,iVar2,0);
          func_0x0c5975c0(iVar4,iVar3,0);
          func_0x0c595bc8(iVar4,iVar3,0);
        }
      }
      (*(code *)0x1c02b969)(iVar4);
      return;
    }
  }
  return;
}


