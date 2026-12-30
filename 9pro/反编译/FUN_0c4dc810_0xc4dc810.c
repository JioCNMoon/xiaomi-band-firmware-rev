// FUN_0c4dc810 @ 0xc4dc810  (thumb)

undefined4 FUN_0c4dc810(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  undefined1 auStack_60 [64];
  undefined1 *puStack_20;
  undefined1 uStack_19;
  undefined8 uStack_18;
  uint uStack_c;
  
  uStack_18 = 0;
  puStack_20 = (undefined1 *)0x0;
  iVar1 = FUN_0c4dc804();
  uStack_19 = (undefined1)iVar1;
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar3 = 0;
  }
  else {
    uStack_c = 0;
    while( true ) {
      if (((0x3e < uStack_c) || (param_2 == (int *)0x0)) ||
         ((uint)param_2[1] <= param_2[2] + uStack_c)) goto LAB_0c4dc938;
      iVar2 = param_2[2];
      uVar4 = (uint)*(byte *)(uStack_c + iVar2 + *param_2);
      if (uVar4 < 0x46) break;
      if (uVar4 != 0x65) goto LAB_0c4dc938;
      auStack_60[uStack_c] = *(undefined1 *)(uStack_c + param_2[2] + *param_2);
      uStack_c = uStack_c + 1;
    }
    if (0x2a < uVar4) {
      iVar5 = uVar4 - 0x2b;
      switch(iVar5) {
      case 0:
      case 2:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0x1a:
        uVar6 = *(undefined4 *)(unaff_r4 + 100);
        *(char *)(unaff_r6 + 0xd) = (char)iVar5;
        uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
        *(int *)(unaff_r6 + 0x74) = iVar5;
        *unaff_r4 = (char)uVar3;
        uRam00000057 = (undefined1)uVar6;
        unaff_r4[9] = 0x3a;
        *(undefined4 *)(uVar4 + 9) = uVar6;
        unaff_r5 = 0x78;
      case 3:
        *(undefined4 *)(*(int *)(unaff_r5 + iVar2) + 0x40) = 0;
        *(char *)(unaff_r6 + 0xc) = (char)iVar2;
        *(undefined4 *)((unaff_r6 >> 9) + 0x40) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c55c92e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)(unaff_r6 >> 8))((code *)(unaff_r6 >> 8),uRam00000064,0xafda0002);
        return uVar3;
      case 1:
      case 4:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
        *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Could not recover jumptable at 0x0c55c938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)();
        return uVar3;
      }
    }
LAB_0c4dc938:
    auStack_60[uStack_c] = 0;
    uVar7 = FUN_0c066578(auStack_60,&puStack_20);
    if (puStack_20 == auStack_60) {
      uVar3 = 0;
    }
    else {
      uStack_18._0_4_ = (undefined4)uVar7;
      uStack_18._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar3 = uStack_18._4_4_;
      *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_18;
      *(undefined4 *)(param_1 + 0x1c) = uStack_18._4_4_;
      uVar6 = (undefined4)uStack_18;
      uStack_18 = uVar7;
      iVar1 = FUN_0c4865e4(uVar6,uVar3,0xffc00000,0x41dfffff);
      if (iVar1 == 0) {
        iVar1 = FUN_0c4865d0((undefined4)uStack_18,uStack_18._4_4_,0,0xc1e00000);
        if (iVar1 == 0) {
          uVar3 = FUN_0c486638((undefined4)uStack_18,uStack_18._4_4_);
          *(undefined4 *)(param_1 + 0x14) = uVar3;
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      }
      *(undefined4 *)(param_1 + 0xc) = 8;
      param_2[2] = (int)(puStack_20 + (param_2[2] - (int)auStack_60));
      uVar3 = 1;
    }
  }
  return uVar3;
}


