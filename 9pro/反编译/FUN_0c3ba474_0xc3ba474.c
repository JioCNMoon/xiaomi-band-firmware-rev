// FUN_0c3ba474 @ 0xc3ba474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c3ba474(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined8 uVar5;
  int iStack00000000;
  uint uStack00000004;
  
  do {
    param_4 = param_4 & 0xff;
    if (param_2 == param_4) {
      iStack00000000 = 0;
LAB_0c3ba42c:
      iVar2 = *(int *)(unaff_r7 + 0x14);
      lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x10) * 1000;
      uVar4 = (uint)lVar1;
      iVar3 = *(int *)(unaff_r7 + 4);
      *(uint *)(unaff_r6 + 0x78) = unaff_r5 + uVar4;
      *(uint *)(unaff_r6 + 0x7c) =
           iVar2 * 1000 + (int)((ulonglong)lVar1 >> 0x20) + iVar3 + (uint)CARRY4(unaff_r5,uVar4);
      uStack00000004 = (uint)*(byte *)(unaff_r7 + 0xf);
      uVar5 = timeHourHigh();
      _iStack00000000 = uVar5;
      FUN_0c06b0e8(6,_angleStart,0x2c6eea2e,0x2c74c42d);
      return uVar5;
    }
    if (param_3 == param_4) {
      iStack00000000 = param_3 * 0x34 + *unaff_r8;
      goto LAB_0c3ba42c;
    }
    param_4 = param_4 + 1;
  } while( true );
}


