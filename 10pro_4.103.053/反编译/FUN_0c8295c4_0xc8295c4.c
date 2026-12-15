// FUN_0c8295c4 @ 0xc8295c4  (thumb)

void FUN_0c8295c4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c5967c8(uRam20115738);
  *param_4 = iVar1;
  iVar1 = func_0x0c596100(uRam20115738,0,0x30);
  *param_4 = *param_4 + iVar1;
  iVar1 = func_0x0c597850(uRam20115738);
  param_4[1] = iVar1;
  iVar1 = func_0x0c596100(uRam20115738,0,0x30);
  param_4[1] = param_4[1] + iVar1;
  if (iRam20115744 == 0) {
    uVar4 = 0x2ccb1a98;
LAB_0c82974a:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,uVar4);
LAB_0c82975c:
    uVar4 = 0x2ccb1bb4;
  }
  else {
    if (iRam2011571c == 0) {
      uVar4 = 0x2cc685e0;
      goto LAB_0c82974a;
    }
    iVar1 = (**(code **)(iRam2011571c + 0xb0))(iRam2011571c,iRam20115744,param_1,param_3);
    if (iVar1 == 0) goto LAB_0c82975c;
    if (*(uint *)(iVar1 + 0x14) != 0) {
      uVar2 = *(uint *)(iRam2011574c + 0xc);
      if (*(uint *)(iVar1 + 0x14) <= uVar2) {
        FUN_0ca4ef40(3,0,0x2ccb1bbc,0x2ccb1358,0x2cdecf90);
        goto LAB_0c8296a4;
      }
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb1be4,0x2ccb1358,0x2cdecf90);
        goto LAB_0c8296a4;
      }
      *param_4 = *param_4 + (*(int *)(iVar1 + uVar2 * 8) * 0xaf >> 8);
      param_4[1] = param_4[1] + (*(int *)(iVar1 + uVar2 * 8 + 4) * 0xaf >> 8);
      param_2 = param_3;
joined_r0x0c82966c:
      if (iRam20115744 == 0) {
        uVar4 = 0x2ccb1a98;
        uVar3 = 0x2cdecf78;
      }
      else {
        if (iRam2011571c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8296fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam2011571c + 0xb4))(iRam2011571c,iRam20115744,param_1,param_2);
          return;
        }
        uVar4 = 0x2cc685e0;
        uVar3 = 0x2cdecf78;
        iRam2011571c = 0;
      }
      goto LAB_0c82967c;
    }
LAB_0c8296a4:
    if (iRam20115744 == 0) {
      uVar4 = 0x2ccb1a98;
LAB_0c829764:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf78,uVar4);
    }
    else {
      if (iRam2011571c == 0) {
        uVar4 = 0x2cc685e0;
        goto LAB_0c829764;
      }
      (**(code **)(iRam2011571c + 0xb4))(iRam2011571c,iRam20115744,param_1,param_3);
    }
    if (iRam20115744 == 0) {
      uVar4 = 0x2ccb1a98;
LAB_0c82977a:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,uVar4);
    }
    else {
      if (iRam2011571c == 0) {
        uVar4 = 0x2cc685e0;
        goto LAB_0c82977a;
      }
      iVar1 = (**(code **)(iRam2011571c + 0xb0))(iRam2011571c,iRam20115744,param_1,param_2);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) == param_3) {
          *param_4 = *param_4 + (*(short *)(iVar1 + 0xc) * 0xaf >> 8);
          param_4[1] = param_4[1] + (*(short *)(iVar1 + 0xe) * 0xaf >> 8);
        }
        goto joined_r0x0c82966c;
      }
    }
    uVar4 = 0x2cbf9a58;
  }
  uVar3 = 0x2cdecf90;
LAB_0c82967c:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,uVar3,uVar4);
  return;
}


