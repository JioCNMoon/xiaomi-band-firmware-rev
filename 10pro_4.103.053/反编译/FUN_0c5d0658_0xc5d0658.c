// FUN_0c5d0658 @ 0xc5d0658  (thumb)

void FUN_0c5d0658(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar6 = (uint)bRam201041cb;
  uVar7 = (uint)bRam201041cc;
  uStack_20 = uVar6;
  uStack_1c = uVar7;
  FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
  if (*(char *)(param_1 + 0x78) == '\0') {
    if (*(char *)(param_1 + 0x71) == '\x02') {
LAB_0c5d078a:
      uStack_1c = (uint)bRam201041cc;
      uStack_20 = (uint)bRam201041cb;
      FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
      return;
    }
    if ((uVar6 == 1) || (uVar7 == 1)) {
      uStack_20 = (uint)*(byte *)(param_1 + 0x76);
      if (uStack_20 == 0) {
        FUN_0c54f0a8(param_1,0x2cdbc2ac,0);
        *(undefined1 *)(param_1 + 0x76) = 1;
      }
      uStack_1c = (uint)*(byte *)(param_1 + 0x74);
      uStack_20 = (uint)*(byte *)(param_1 + 0x72);
      FUN_0ca4ef40(6,0,0x2cc3c838,0x2cc30850);
      if ((*(char *)(param_1 + 0x72) == '\x01') &&
         (uVar6 = (uint)*(byte *)(param_1 + 0x74), uVar6 == 0)) {
        uVar7 = (uint)*(byte *)(param_1 + 0x73);
        if (uVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2cc3c864,0x2cc30850);
        }
        else {
          if (uVar7 == 2) {
            uStack_20 = uVar7;
            FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
            uVar7 = (uint)*(byte *)(param_1 + 0x73);
            *(undefined2 *)(param_1 + 0x74) = 0x201;
          }
          else {
            uStack_20 = uVar6;
            if (uVar7 == 3) {
              FUN_0c54f0a8(param_1,uRam2cdbc564,0x19);
              uVar7 = (uint)*(byte *)(param_1 + 0x73);
              *(undefined2 *)(param_1 + 0x74) = 0x301;
            }
            else if (uVar7 == 1) {
              FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
              uVar7 = (uint)*(byte *)(param_1 + 0x73);
              *(undefined2 *)(param_1 + 0x74) = 0x101;
            }
          }
          uStack_20 = uVar7;
          FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850);
        }
      }
      goto FUN_0c5d00b0;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3c828,0x2cc30850);
    if (*(char *)(param_1 + 0x71) == '\x02') goto LAB_0c5d078a;
  }
  uStack_20 = (uint)*(byte *)(param_1 + 0x74);
  FUN_0ca4ef40(6,0,0x2cc3c878,0x2cc30850);
  if (*(char *)(param_1 + 0x74) == '\x01') {
    cVar1 = *(char *)(param_1 + 0x75);
    if (cVar1 == '\x02') {
      uVar3 = 2;
LAB_0c5d07d0:
      FUN_0c54f124(param_1,uRam2cdbc564,0x19,uVar3);
      *(undefined2 *)(param_1 + 0x74) = 0;
    }
    else {
      if (cVar1 == '\x03') {
        uVar3 = 1;
        goto LAB_0c5d07d0;
      }
      if (cVar1 == '\x01') {
        uVar3 = 0;
        goto LAB_0c5d07d0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc3c888,0x2cc30850);
  }
  if (((bRam201041cb == 0 && bRam201041cc == 0) && ((bRam201041c1 & bRam201041c7) == 0xff)) &&
     (FUN_0ca4ef40(4,0,0x2cc3c89c,0x2cc30850), *(char *)(param_1 + 0x76) != '\0')) {
    FUN_0c54f0fc(param_1,0x2cdbc2ac,0,0);
    *(undefined1 *)(param_1 + 0x76) = 0;
  }
FUN_0c5d00b0:
  bVar5 = bRam201041cc;
  bVar8 = bRam201041cb;
  uVar6 = (uint)*(byte *)(param_1 + 0x78);
  if (uVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,bRam201041cb,bRam201041cc);
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar6;
    uStack_2c = uVar6;
    uStack_28 = uVar6;
    uStack_24 = uVar6;
    FUN_0ca61a5c(1,&uStack_30);
    uVar7 = (uint)((ulonglong)uStack_30 * 1000000000);
    if (bVar8 != 1) {
      bVar8 = 2;
    }
    func_0x0c596628(uVar9,uStack_28,uVar7 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar7,uStack_28),bVar8);
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar6;
    uStack_2c = uVar6;
    uStack_28 = uVar6;
    uStack_24 = uVar6;
    FUN_0ca61a5c(1,&uStack_30);
    uVar6 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar6 + uStack_28;
    iVar4 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar6,uStack_28);
    if (bVar5 != 1) {
      bVar5 = 2;
    }
  }
  else {
    bVar5 = 2;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850,0,0);
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar6 = (uint)((ulonglong)uStack_30 * 1000000000);
    func_0x0c596628(uVar9,uStack_28,uVar6 + uStack_28,
                    uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar6,uStack_28),2);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_30);
    uVar6 = (uint)((ulonglong)uStack_30 * 1000000000);
    iVar2 = uVar6 + uStack_28;
    iVar4 = uStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
            ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar6,uStack_28);
  }
  func_0x0c596af8(uVar9,uStack_28,iVar2,iVar4,bVar5);
  return;
}


