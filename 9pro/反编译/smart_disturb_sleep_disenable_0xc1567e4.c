// smart_disturb_sleep_disenable @ 0xc1567e4  (thumb)

undefined8 smart_disturb_sleep_disenable(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [28];
  
  uVar5 = FUN_0c1567c8();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar3 != 6) {
    uVar5 = FUN_0c14e910(param_1,auStack_38,(*(uint *)(iVar1 + 4) & 0x7fffffff) + 2);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_0c14e63a(auStack_38,0x22);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        iStack_4c = 0;
        do {
          if ((int)(*(uint *)(iVar1 + 4) & 0x7fffffff) <= iStack_4c) {
            uVar5 = FUN_0c14e63a(auStack_38,0x22);
            uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
            if ((int)uVar5 == 0) {
              FUN_0c14c0d0(param_1,uVar4,iVar1,iVar3);
              uVar5 = FUN_0c14efb0(auStack_38);
              return uVar5;
            }
            break;
          }
          uVar2 = FUN_0c14b064(iVar1,&iStack_4c);
          if (0xd < (int)uVar2) {
            if ((uVar2 != 0x22) && (uVar2 != 0x5c)) goto LAB_0c1568be;
            goto LAB_0c156884;
          }
          switch(uVar2) {
          case 8:
            uVar2 = 0x62;
            break;
          case 9:
            uVar2 = 0x74;
            break;
          case 10:
            uVar2 = 0x6e;
            break;
          default:
LAB_0c1568be:
            if ((uVar2 < 0x20) || (uVar2 - 0xd800 < 0x800)) {
              func_0x0c068350(auStack_48,0x10,0x2c661799);
              uVar5 = FUN_0c14e6e8(auStack_38,auStack_48);
            }
            else {
              uVar5 = FUN_0c14e608(auStack_38,uVar2);
            }
            goto LAB_0c15689a;
          case 0xc:
            uVar2 = 0x66;
            break;
          case 0xd:
            uVar2 = 0x72;
          }
LAB_0c156884:
          uVar5 = FUN_0c14e63a(auStack_38,0x5c);
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((int)uVar5 != 0) break;
          uVar5 = FUN_0c14e63a(auStack_38,uVar2);
LAB_0c15689a:
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        } while ((int)uVar5 == 0);
      }
    }
    FUN_0c14c0d0(param_1,uVar4,iVar1,iVar3);
    FUN_0c14b038(auStack_38);
    uVar5 = 0x600000000;
  }
  return uVar5;
}


