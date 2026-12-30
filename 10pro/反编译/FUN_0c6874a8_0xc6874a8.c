// FUN_0c6874a8 @ 0xc6874a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c682758) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c687528 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

longlong FUN_0c6874a8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong in_d0;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_fffffff0;
  
  uVar5 = (uint)(in_d0 >> 0x20);
  if (0x3fe921fb < (uVar5 & 0x7fffffff)) {
    if ((uVar5 & 0x7fffffff) < 0x7ff00000) {
      uVar3 = FUN_0c6867e8(&stack0xffffffe8);
      uVar3 = uVar3 & 3;
      if (uVar3 != 1) {
        if (uVar3 == 2) {
          uVar7 = FUN_0c6826b8(in_stack_ffffffe8,uVar5,in_stack_fffffff0,1);
        }
        else {
          if (uVar3 == 0) {
            lVar6 = FUN_0c6826b8(in_stack_ffffffe8,uVar5,in_stack_fffffff0,1);
            return lVar6;
          }
          uVar7 = FUN_0c6823b8(in_stack_ffffffe8,uVar5,in_stack_fffffff0);
        }
        return CONCAT44((int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar7);
      }
      lVar6 = FUN_0c6823b8(in_stack_ffffffe8,uVar5,in_stack_fffffff0);
    }
    else {
      lVar6 = FUN_0c67db3c();
    }
    return lVar6;
  }
  uVar7 = 0;
  if (((uVar5 & 0x7fffffff) < 0x3e400000) && (iVar1 = FUN_0c67e40c(), iVar1 == 0)) {
    return ((ulonglong)uVar5 << 0x20) + (in_d0 & 0xffffffff);
  }
  uVar8 = _fusion_async_cb();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar2 = (undefined4)uVar8;
  uVar8 = _fusion_async_cb();
  uVar9 = _fusion_async_cb(uVar2,uVar4,0x5acfd57c,0x3de5d93a,uVar7);
  uVar9 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x8a2b9ceb,0x3e5ae5e6);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x57b1fe7d,0x3ec71de3);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x19c161d5,0x3f2a01a0);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x1110f8a6,0x3f811111);
  uVar7 = _fusion_async_cb(uVar2,uVar4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar9);
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),_FUN_0c682800,uRam0c682804);
  _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                   (int)((ulonglong)uVar8 >> 0x20));
  lVar6 = fusion_center_subscribe_all();
  return lVar6;
}


