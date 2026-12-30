// FUN_0c0edca4 @ 0xc0edca4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0edca4(int param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  uint *unaff_r5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r9;
  uint uVar8;
  uint uStack_30;
  uint uStack_2c;
  
  puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb25390,0xa3,0);
    param_3 = unaff_r5;
LAB_0c0eddbe:
    uVar4 = FUN_0c1493d0();
LAB_0c0edd82:
    piVar3 = (int *)*puVar7;
    puVar7[0x16] = uVar4;
    pcVar5 = *(code **)(*piVar3 + 4);
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)(piVar3,&UNK_0c1adf4d,puVar7,param_3 + 6);
      goto LAB_0c0edcea;
    }
    pcVar5 = *(code **)(*piVar3 + 0x14);
    if (pcVar5 != (code *)0x0) {
      uVar8 = param_3[6];
      uVar4 = param_3[7];
      uVar6 = (int)((longlong)_FUN_0c0edf3c * (longlong)(int)(param_3[8] + 99999) >> 0x2d) -
              ((int)(param_3[8] + 99999) >> 0x1f);
      iVar2 = uVar8 * 10000 + uVar6;
      iVar2 = (*pcVar5)(piVar3,&UNK_0c1adf4d,puVar7,iVar2,iVar2,
                        ((uVar4 + (((((uVar4 + (uVar4 << 2 | uVar8 >> 0x1e) +
                                               (uint)CARRY4(uVar8 * 4,uVar8)) * 8 |
                                     uVar8 * 5 >> 0x1d) - uVar4) - (uint)(uVar8 * 0x28 < uVar8)) *
                                   0x10 | uVar8 * 0x27 >> 0x1c) + (uint)CARRY4(uVar8 * 0x270,uVar8))
                         * 0x10 | uVar8 * 0x271 >> 0x1c) +
                        ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8 * 10000,uVar6));
      goto LAB_0c0edcea;
    }
    goto LAB_0c0edf0c;
  }
  unaff_r9 = puVar7 + 1;
  iVar2 = lv_cache_entry_dec_ref(unaff_r9);
  if (iVar2 < 0) {
    return iVar2;
  }
  switch(param_2) {
  case 0x1620:
    if (param_3 == (uint *)0x0) {
      FUN_0c124180(0x2cb25390,0xba,0);
      goto LAB_0c0edf02;
    }
    piVar3 = (int *)*puVar7;
    pcVar5 = *(code **)*piVar3;
    if (pcVar5 != (code *)0x0) goto LAB_0c0edce4;
    pcVar5 = (code *)((undefined4 *)*piVar3)[4];
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)(piVar3,&uStack_30);
      lVar1 = (ulonglong)uStack_2c * 0x3886594b + (ulonglong)uStack_30 * 0x346dc5d6;
      lVar1 = (ulonglong)uStack_2c * 0x346dc5d6 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) +
              (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_30 * 0x3886594b >> 0x20)));
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> 0xb | uVar4 * 0x200000;
      *param_3 = uVar6;
      param_3[1] = uVar4 >> 0xb;
      param_3[2] = (uStack_30 + uVar6 * -10000) * 100000;
      goto LAB_0c0edcea;
    }
    break;
  case 0x1621:
    if (param_3 != (uint *)0x0) {
      uVar4 = param_3[2];
      uVar6 = param_3[3];
      uVar8 = param_3[4];
      puVar7[5] = param_3[1];
      puVar7[6] = uVar4;
      puVar7[7] = uVar6;
      puVar7[8] = uVar8;
      uVar4 = *param_3;
      if (uVar4 == 0) goto LAB_0c0eddbe;
      goto LAB_0c0edd82;
    }
LAB_0c0edf02:
    FUN_0c124180(0x2cb25390,0xca,param_3);
    break;
  case 0x1622:
    piVar3 = (int *)*puVar7;
    pcVar5 = *(code **)(*piVar3 + 8);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = *(code **)(*piVar3 + 0x18);
      if (pcVar5 == (code *)0x0) {
        iVar2 = -0x8a;
      }
      else {
        iVar2 = (*pcVar5)(piVar3,&uStack_30);
        lVar1 = (ulonglong)uStack_2c * 0x3886594b + (ulonglong)uStack_30 * 0x346dc5d6;
        lVar1 = (ulonglong)uStack_2c * 0x346dc5d6 +
                (ulonglong)
                ((int)((ulonglong)lVar1 >> 0x20) +
                (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_30 * 0x3886594b >> 0x20)));
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar6 = (uint)lVar1 >> 0xb | uVar4 * 0x200000;
        *param_3 = uVar6;
        param_3[1] = uVar4 >> 0xb;
        param_3[2] = (uStack_30 + uVar6 * -10000) * 100000;
      }
    }
    else {
      iVar2 = (*pcVar5)(piVar3,param_3);
    }
    FUN_0c148290(puVar7 + 10);
    goto LAB_0c0edcea;
  case 0x1623:
    piVar3 = (int *)*puVar7;
    pcVar5 = *(code **)(*piVar3 + 0xc);
    if (pcVar5 != (code *)0x0) {
LAB_0c0edce4:
      iVar2 = (*pcVar5)(piVar3,param_3);
      goto LAB_0c0edcea;
    }
    pcVar5 = *(code **)(*piVar3 + 0x1c);
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)(piVar3,&uStack_30);
      lVar1 = (ulonglong)uStack_2c * 0x3886594b + (ulonglong)uStack_30 * 0x346dc5d6;
      lVar1 = (ulonglong)uStack_2c * 0x346dc5d6 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) +
              (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_30 * 0x3886594b >> 0x20)));
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> 0xb | uVar4 * 0x200000;
      *param_3 = uVar6;
      param_3[1] = uVar4 >> 0xb;
      param_3[2] = (uStack_30 + uVar6 * -10000) * 100000;
      goto LAB_0c0edcea;
    }
    break;
  default:
    FUN_0c130d20(3,0x2cb253b8,0x2ccbebd0,param_2,param_3);
    iVar2 = -0x19;
    goto LAB_0c0edcea;
  }
LAB_0c0edf0c:
  iVar2 = -0x8a;
LAB_0c0edcea:
  FUN_0c12697c(unaff_r9);
  return iVar2;
}


