// FUN_0cb199bc @ 0xcb199bc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cb19a86 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0cb199bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uVar4 = *(undefined4 *)(param_3 + 0x18);
  uVar5 = *(uint *)(param_3 + 0x1c);
  uVar1 = *(undefined8 *)(param_3 + 0x18);
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar2 = FUN_0cb19224();
  uStack_48 = 0;
  uStack_44 = 0;
  if (param_4 == 0) {
    return 0;
  }
  iVar3 = FUN_0ca9d940(uVar4,uVar5,uVar4,uVar5);
  if (iVar3 == 0) {
    iVar3 = FUN_0ca9d940(uVar4,uVar5 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar3 != 0) ||
       (iVar3 = FUN_0ca9d904(uVar4,uVar5 & 0x7fffffff,0xffffffff,0x7fefffff), iVar3 != 0)) {
      uVar7 = *(undefined4 *)(param_3 + 0x14);
      uVar8 = FUN_0ca9d338(uVar7);
      iVar3 = FUN_0ca9d8dc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar4,uVar5);
      if (iVar3 == 0) {
        uVar6 = FUN_0ca468b8(&uStack_3c,0x2cbd8b14,uVar4,uVar5);
        iVar3 = FUN_0ca46c20(&uStack_3c,0x2cbd8b1c,&uStack_48);
        if ((iVar3 != 1) || (iVar3 = FUN_0cb19228(uStack_48,param_2,(int)uVar1), iVar3 == 0)) {
          uVar6 = FUN_0ca468b8(&uStack_3c,0x2cbd8b20,uVar4,uVar5);
        }
      }
      else {
        uVar6 = FUN_0ca468b8(&uStack_3c,0x2cc8e008,uVar7);
      }
      goto LAB_0cb19a30;
    }
  }
  uStack_3c = uRam2cc9bdb4;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)uRam2cc9bdb8);
  uVar6 = 4;
LAB_0cb19a30:
  if (uVar6 < 0x1a) {
    iVar3 = FUN_0cb1966a(param_4,uVar6 + 1);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
        if (*(byte *)((int)&uStack_3c + uVar5) == uVar2) {
          *(undefined1 *)(iVar3 + uVar5) = 0x2e;
        }
        else {
          *(byte *)(iVar3 + uVar5) = *(byte *)((int)&uStack_3c + uVar5);
        }
      }
      *(undefined1 *)(iVar3 + uVar5) = 0;
      *(uint *)(param_4 + 8) = uVar6 + *(int *)(param_4 + 8);
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


