// FUN_0c0ee31c @ 0xc0ee31c  (FUN_0c3a2658)

undefined4 FUN_0c0ee31c(undefined4 param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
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
  
  uVar3 = unaff_r7 >> 0x13;
  VectorHalvingAdd(in_d0,unaff_d14,2,0);
  if (piRam200eef10 == (int *)0x0) {
    uVar4 = 0xfffffff5;
  }
  else {
    uStack_48 = 0;
    iStack_44 = 0;
    pcVar5 = *(code **)(*piRam200eef10 + 0x1c);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = *(code **)(*piRam200eef10 + 0xc);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(piRam200eef10,&uStack_40);
        uVar2 = (iStack_38 + 99999) / 100000;
        uStack_48 = uStack_40 * 10000 + uVar2;
        iStack_44 = ((uStack_3c +
                     (((((uStack_3c +
                         (uStack_3c << 2 | uStack_40 >> 0x1e) +
                         (uint)CARRY4(uStack_40 * 4,uStack_40)) * 8 | uStack_40 * 5 >> 0x1d) -
                       uStack_3c) - (uint)(uStack_40 * 0x28 < uStack_40)) * 0x10 |
                     uStack_40 * 0x27 >> 0x1c) + (uint)CARRY4(uStack_40 * 0x270,uStack_40)) * 0x10 |
                    uStack_40 * 0x271 >> 0x1c) +
                    ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 10000,uVar2);
        bVar7 = uVar3 < uStack_48;
        uVar3 = uVar3 - uStack_48;
        param_2 = (param_2 - iStack_44) - (uint)bVar7;
      }
    }
    else {
      (*pcVar5)(piRam200eef10,&uStack_48);
      bVar7 = uVar3 < uStack_48;
      uVar3 = uVar3 - uStack_48;
      param_2 = (param_2 - iStack_44) - (uint)bVar7;
    }
    iVar6 = *piRam200eef10;
    pcVar5 = *(code **)(iVar6 + 0x14);
    if ((int)param_2 < 0) {
      uVar3 = 0;
      param_2 = 0;
    }
    if (pcVar5 == (code *)0x0) {
      if (*(int *)(iVar6 + 4) != 0) {
        lVar1 = (ulonglong)param_2 * 0x3886594b + (ulonglong)uVar3 * 0x346dc5d6;
        lVar1 = (ulonglong)param_2 * 0x346dc5d6 +
                (ulonglong)
                ((int)((ulonglong)lVar1 >> 0x20) +
                (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uVar3 * 0x3886594b >> 0x20)));
        uStack_3c = (uint)((ulonglong)lVar1 >> 0x20);
        uStack_40 = (uint)lVar1 >> 0xb | uStack_3c * 0x200000;
        uStack_3c = uStack_3c >> 0xb;
        iStack_38 = (uVar3 + uStack_40 * -10000) * 100000;
        uVar4 = (**(code **)(iVar6 + 4))(piRam200eef10,&UNK_0c1adffd,0,&uStack_40);
        return uVar4;
      }
      uVar4 = 0xffffff76;
    }
    else {
      uVar4 = (*pcVar5)(piRam200eef10,&UNK_0c1adffd,0,pcVar5,uVar3,param_2);
    }
  }
  return uVar4;
}


