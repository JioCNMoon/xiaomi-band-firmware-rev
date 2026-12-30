// fastopen @ 0xc0ee31c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fastopen(undefined4 param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int unaff_r7;
  bool bVar7;
  undefined8 in_d0;
  undefined8 unaff_d14;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  
  uVar2 = unaff_r7 >> 0x13;
  VectorHalvingAdd(in_d0,unaff_d14,2,0);
  if (piRam200eef10 == (int *)0x0) {
    uVar3 = 0xfffffff5;
  }
  else {
    uStack_48 = 0;
    iStack_44 = 0;
    pcVar5 = *(code **)(*piRam200eef10 + 0x1c);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = *(code **)(*piRam200eef10 + 0xc);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(piRam200eef10,&uStack_40);
        uVar4 = (int)((longlong)_FUN_0c0ee470 * (longlong)(iStack_38 + 99999) >> 0x2d) -
                (iStack_38 + 99999 >> 0x1f);
        uStack_48 = uStack_40 * 10000 + uVar4;
        iStack_44 = ((uStack_3c +
                     (((((uStack_3c +
                         (uStack_3c << 2 | uStack_40 >> 0x1e) +
                         (uint)CARRY4(uStack_40 * 4,uStack_40)) * 8 | uStack_40 * 5 >> 0x1d) -
                       uStack_3c) - (uint)(uStack_40 * 0x28 < uStack_40)) * 0x10 |
                     uStack_40 * 0x27 >> 0x1c) + (uint)CARRY4(uStack_40 * 0x270,uStack_40)) * 0x10 |
                    uStack_40 * 0x271 >> 0x1c) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_40 * 10000,uVar4);
        bVar7 = uVar2 < uStack_48;
        uVar2 = uVar2 - uStack_48;
        param_2 = (param_2 - iStack_44) - (uint)bVar7;
      }
    }
    else {
      (*pcVar5)(piRam200eef10,&uStack_48);
      bVar7 = uVar2 < uStack_48;
      uVar2 = uVar2 - uStack_48;
      param_2 = (param_2 - iStack_44) - (uint)bVar7;
    }
    iVar6 = *piRam200eef10;
    pcVar5 = *(code **)(iVar6 + 0x14);
    if ((int)param_2 < 0) {
      uVar2 = 0;
      param_2 = 0;
    }
    if (pcVar5 == (code *)0x0) {
      if (*(int *)(iVar6 + 4) != 0) {
        lVar1 = (ulonglong)param_2 * 0x3886594b + (ulonglong)uVar2 * 0x346dc5d6;
        lVar1 = (ulonglong)param_2 * 0x346dc5d6 +
                (ulonglong)
                ((int)((ulonglong)lVar1 >> 0x20) +
                (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uVar2 * 0x3886594b >> 0x20)));
        uStack_3c = (uint)((ulonglong)lVar1 >> 0x20);
        uStack_40 = (uint)lVar1 >> 0xb | uStack_3c * 0x200000;
        uStack_3c = uStack_3c >> 0xb;
        iStack_38 = (uVar2 + uStack_40 * -10000) * 100000;
        uVar3 = (**(code **)(iVar6 + 4))(piRam200eef10,&UNK_0c1adffd,0,&uStack_40);
        return uVar3;
      }
      uVar3 = 0xffffff76;
    }
    else {
      uVar3 = (*pcVar5)(piRam200eef10,&UNK_0c1adffd,0,pcVar5,uVar2,param_2);
    }
  }
  return uVar3;
}


