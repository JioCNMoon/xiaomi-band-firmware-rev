// item_switch_create @ 0xc152ba8  (thumb)

uint item_switch_create(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  char in_CY;
  undefined8 uVar5;
  
  if (in_CY != '\0') {
    param_2 = 7;
  }
  uVar2 = unaff_r10;
  if (0x11 < unaff_r10 + 0xb) {
    uVar2 = 7;
  }
  switch(param_2) {
  case 0:
    *(int *)(unaff_r7 + 4) = param_4;
    *(uint *)(unaff_r7 + 8) = uVar2;
    uVar5 = FUN_0c486004();
    param_4 = (int)((ulonglong)uVar5 >> 0x20);
    unaff_r6 = (int)uVar5;
    if (*(int *)(unaff_r7 + 8) == 0) {
code_r0x0c152c3c:
      uVar5 = FUN_0c486004();
      iVar3 = (int)((ulonglong)uVar5 >> 0x20);
      unaff_r5 = (int)uVar5;
      goto code_r0x0c152c5a;
    }
    if (*(int *)(unaff_r7 + 8) != 7) goto LAB_0c152c08;
code_r0x0c152c56:
    iVar3 = unaff_r10 + 0x7ff8000c;
code_r0x0c152c5a:
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt(unaff_r6,param_4,unaff_r5,iVar3);
      if (iVar1 != 0) {
        iVar1 = hal_codec_set_dac_hbf_bypass_cnt(unaff_r6,param_4,unaff_r6,param_4);
        bVar4 = iVar1 == 0;
        iVar3 = hal_codec_set_dac_hbf_bypass_cnt(unaff_r5,iVar3,unaff_r5,iVar3);
        if (iVar3 != 0) {
          bVar4 = !bVar4;
        }
        return (uint)bVar4;
      }
      if (*(int *)(unaff_r7 + 0xc) != 2) {
        return (uint)(param_4 == iVar3 && unaff_r6 == unaff_r5);
      }
    }
    iVar3 = FUN_0c4865a8(unaff_r6,param_4,unaff_r5,iVar3);
    if (iVar3 == 0) {
      return 0;
    }
    return 1;
  case 1:
    if (uVar2 == 1) {
      return (uint)(unaff_r6 == unaff_r5);
    }
    break;
  case 2:
  case 3:
    bVar4 = uVar2 == param_2;
    goto code_r0x0c152bea;
  case 7:
    param_4 = param_4 + 0x7ff8000c;
    if (uVar2 == 7) goto code_r0x0c152c56;
    if (uVar2 == 0) goto code_r0x0c152c3c;
    break;
  case 0xfffffff8:
    bVar4 = uVar2 == 0xfffffff8;
    goto code_r0x0c152c1e;
  case 0xfffffff9:
    if (uVar2 == 0xfffffff9) {
      *(int *)(unaff_r7 + 0xc) = param_4;
      iVar3 = FUN_0c4420fc();
      param_2 = (uint)(iVar3 == 0);
      goto LAB_0c152c08;
    }
    break;
  case 0xffffffff:
    bVar4 = uVar2 == 0xffffffff;
code_r0x0c152c1e:
    if (bVar4) {
      bVar4 = unaff_r6 == unaff_r5;
code_r0x0c152bea:
      param_2 = (uint)bVar4;
      goto LAB_0c152c08;
    }
  }
  param_2 = 0;
LAB_0c152c08:
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  return param_2;
}


