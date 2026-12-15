// FUN_0c5d00b0 @ 0xc5d00b0  (thumb)

void FUN_0c5d00b0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  cVar4 = cRam201041cc;
  cVar6 = cRam201041cb;
  uVar5 = (uint)*(byte *)(param_1 + 0x78);
  if (uVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,cRam201041cb,cRam201041cc);
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar5;
    uStack_2c = uVar5;
    uStack_28 = uVar5;
    uStack_24 = uVar5;
    FUN_0ca61a5c(1,&uStack_30);
    uVar1 = (uint)((ulonglong)uStack_30 * 1000000000);
    if (cVar6 != '\x01') {
      cVar6 = '\x02';
    }
    func_0x0c596628(uVar7,uStack_28,uVar1 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar1,uStack_28),cVar6);
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar5;
    uStack_2c = uVar5;
    uStack_28 = uVar5;
    uStack_24 = uVar5;
    FUN_0ca61a5c(1,&uStack_30);
    uVar5 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar5 + uStack_28;
    iVar3 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar5,uStack_28);
    if (cVar4 != '\x01') {
      cVar4 = '\x02';
    }
  }
  else {
    cVar4 = '\x02';
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,0,0);
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar5 = (uint)((ulonglong)uStack_30 * 1000000000);
    func_0x0c596628(uVar7,uStack_28,uVar5 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar5,uStack_28),2);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_30);
    uVar5 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar5 + uStack_28;
    iVar3 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar5,uStack_28);
  }
  func_0x0c596af8(uVar7,uStack_28,iVar2,iVar3,cVar4);
  return;
}


