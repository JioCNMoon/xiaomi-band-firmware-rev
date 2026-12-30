// FUN_0c0ee324 @ 0xc0ee324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ee324(uint param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if (piRam200eef10 == (int *)0x0) {
    uVar2 = 0xfffffff5;
  }
  else {
    uStack_38 = 0;
    iStack_34 = 0;
    pcVar4 = *(code **)(*piRam200eef10 + 0x1c);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = *(code **)(*piRam200eef10 + 0xc);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(piRam200eef10,&uStack_30);
        uVar3 = (int)((longlong)_FUN_0c0ee470 * (longlong)(iStack_28 + 99999) >> 0x2d) -
                (iStack_28 + 99999 >> 0x1f);
        uStack_38 = uStack_30 * 10000 + uVar3;
        iStack_34 = ((uStack_2c +
                     (((((uStack_2c +
                         (uStack_2c << 2 | uStack_30 >> 0x1e) +
                         (uint)CARRY4(uStack_30 * 4,uStack_30)) * 8 | uStack_30 * 5 >> 0x1d) -
                       uStack_2c) - (uint)(uStack_30 * 0x28 < uStack_30)) * 0x10 |
                     uStack_30 * 0x27 >> 0x1c) + (uint)CARRY4(uStack_30 * 0x270,uStack_30)) * 0x10 |
                    uStack_30 * 0x271 >> 0x1c) +
                    ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_30 * 10000,uVar3);
        bVar6 = param_1 < uStack_38;
        param_1 = param_1 - uStack_38;
        param_2 = (param_2 - iStack_34) - (uint)bVar6;
      }
    }
    else {
      (*pcVar4)(piRam200eef10,&uStack_38);
      bVar6 = param_1 < uStack_38;
      param_1 = param_1 - uStack_38;
      param_2 = (param_2 - iStack_34) - (uint)bVar6;
    }
    iVar5 = *piRam200eef10;
    pcVar4 = *(code **)(iVar5 + 0x14);
    if ((int)param_2 < 0) {
      param_1 = 0;
      param_2 = 0;
    }
    if (pcVar4 == (code *)0x0) {
      if (*(int *)(iVar5 + 4) != 0) {
        lVar1 = (ulonglong)param_2 * 0x3886594b + (ulonglong)param_1 * 0x346dc5d6;
        lVar1 = (ulonglong)param_2 * 0x346dc5d6 +
                (ulonglong)
                ((int)((ulonglong)lVar1 >> 0x20) +
                (uint)CARRY4((uint)lVar1,(uint)((ulonglong)param_1 * 0x3886594b >> 0x20)));
        uStack_2c = (uint)((ulonglong)lVar1 >> 0x20);
        uStack_30 = (uint)lVar1 >> 0xb | uStack_2c * 0x200000;
        uStack_2c = uStack_2c >> 0xb;
        iStack_28 = (param_1 + uStack_30 * -10000) * 100000;
        uVar2 = (**(code **)(iVar5 + 4))(piRam200eef10,&UNK_0c1adffd,0,&uStack_30);
        return uVar2;
      }
      uVar2 = 0xffffff76;
    }
    else {
      uVar2 = (*pcVar4)(piRam200eef10,&UNK_0c1adffd,0,pcVar4,param_1,param_2);
    }
  }
  return uVar2;
}


