//  @ 0xc4bdf70  (thumb)

undefined4 FUN_0c4bdf70(int param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_69 [5];
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar5 = 0;
  auStack_69[0] = param_4;
  do {
    if (param_2 <= iVar5) {
      return 0;
    }
    iVar3 = FUN_0c4bdc58(*(undefined1 *)(param_1 + iVar5),auStack_69,&stack0x00000000);
    if (iVar3 == 1) {
      if (param_2 < iVar5 + 10) {
        return 0;
      }
      FUN_0c4bdc78(iVar5 + 1 + param_1,(int)&uStack_40 + 1,9,auStack_69,&stack0x00000000);
      uStack_54 = uStack_40;
      uVar2 = uStack_54;
      uStack_50 = (undefined1)uStack_3c;
      uStack_4f = (undefined1)(uStack_3c >> 8);
      uStack_4e = (undefined1)(uStack_3c >> 0x10);
      uStack_4d = (undefined1)(uStack_3c >> 0x18);
      uStack_4c = (undefined1)uStack_38;
      uStack_4b = (undefined1)((uint)uStack_38 >> 8);
      uStack_54._1_3_ = (undefined3)((uint)uStack_40 >> 8);
      uVar1 = CONCAT13(uStack_50,uStack_54._1_3_);
      uStack_5c = uStack_3c >> 8 & 0xffff;
      uVar6 = uStack_5c;
      if (uVar1 == 0 && uStack_5c == 0) {
        return 0;
      }
      uStack_64 = (uint)CONCAT12(uStack_4b,CONCAT11(uStack_4c,uStack_4d));
      uStack_60 = uVar1;
      uStack_54 = uVar2;
      if (param_3 == 1) {
        uVar8 = FUN_0c4bdf40();
        uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
        bVar7 = uVar6 <= uVar4;
        if (uVar4 == uVar6) {
          bVar7 = uVar1 <= (uint)uVar8;
        }
        if (bVar7) {
          uVar6 = uVar6 + CARRY4(uVar1,uStack_64);
          bVar7 = uVar6 <= uVar4;
          if (uVar4 == uVar6) {
            bVar7 = uVar1 + uStack_64 <= (uint)uVar8;
          }
          if (!bVar7) {
            return 1;
          }
        }
      }
      iVar3 = 10;
    }
    else if (iVar3 == 2) {
      if (param_2 < iVar5 + 7) {
        return 0;
      }
      FUN_0c4bdc78(iVar5 + 1 + param_1,(int)&uStack_40 + 1,6,auStack_69,&stack0x00000000);
      uStack_50 = (undefined1)uStack_3c;
      uStack_4f = (undefined1)(uStack_3c >> 8);
      uStack_54 = uStack_40;
      uStack_4e = (undefined1)(uStack_3c >> 0x10);
      if ((param_3 == 1) && (iVar3 = func_0x0c06674e((int)&uStack_54 + 1,0x200aedc0,6), iVar3 == 0))
      {
        return 2;
      }
      iVar3 = 7;
    }
    else {
      if (iVar3 != 3) {
        return 0xffffffff;
      }
      if (param_2 < iVar5 + 0x11) {
        return 0;
      }
      FUN_0c4bdc78(iVar5 + 1 + param_1,(int)&uStack_40 + 1,0x10,auStack_69,&stack0x00000000);
      uStack_54 = uStack_40;
      uStack_50 = (undefined1)uStack_3c;
      uStack_4f = (undefined1)(uStack_3c >> 8);
      uStack_4e = (undefined1)(uStack_3c >> 0x10);
      uStack_4d = (undefined1)(uStack_3c >> 0x18);
      uStack_4c = (undefined1)uStack_38;
      uStack_4b = (undefined1)((uint)uStack_38 >> 8);
      uStack_4a = (undefined2)((uint)uStack_38 >> 0x10);
      uStack_48 = uStack_34;
      uStack_44 = (undefined1)uStack_30;
      if ((param_3 == 0) &&
         (iVar3 = func_0x0c06674e((int)&uStack_54 + 1,0x200aedc0,0x10), iVar3 == 0)) {
        return 3;
      }
      iVar3 = 0x11;
    }
    iVar5 = iVar5 + iVar3;
    if (param_2 <= iVar5) {
      return 0;
    }
  } while( true );
}


