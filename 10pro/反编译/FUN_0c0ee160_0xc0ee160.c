// FUN_0c0ee160 @ 0xc0ee160  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ee160(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  pcVar2 = *(code **)(*param_4 + 0x1c);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = *(code **)(*param_4 + 0xc);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)(param_4,&uStack_28);
      uVar3 = (int)((longlong)_downloaded * (longlong)(iStack_20 + 99999) >> 0x2d) -
              (iStack_20 + 99999 >> 0x1f);
      *param_1 = uStack_28 * 10000 + uVar3;
      param_1[1] = ((iStack_24 +
                    (((((iStack_24 +
                        (iStack_24 << 2 | uStack_28 >> 0x1e) + (uint)CARRY4(uStack_28 * 4,uStack_28)
                        ) * 8 | uStack_28 * 5 >> 0x1d) - iStack_24) -
                     (uint)(uStack_28 * 0x28 < uStack_28)) * 0x10 | uStack_28 * 0x27 >> 0x1c) +
                    (uint)CARRY4(uStack_28 * 0x270,uStack_28)) * 0x10 | uStack_28 * 0x271 >> 0x1c) +
                   ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 10000,uVar3);
      return uVar1;
    }
    uVar1 = 0xffffff76;
  }
  else {
    uVar1 = (*pcVar2)(param_4,param_1);
  }
  return uVar1;
}


