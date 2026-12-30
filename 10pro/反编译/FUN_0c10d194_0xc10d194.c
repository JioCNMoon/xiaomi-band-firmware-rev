// FUN_0c10d194 @ 0xc10d194  (thumb)

uint FUN_0c10d194(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int unaff_r8;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if ((iVar3 == 0) || (pbVar1 = *(byte **)(param_1 + 0x14), pbVar1 == (byte *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x448,0);
LAB_0c10d228:
    FUN_0c124180(0x2cb26e6c,0x44e,0);
LAB_0c10d234:
    FUN_0c124180(0x2cb26e6c,1099,0);
  }
  else {
    if (1 < *pbVar1) goto LAB_0c10d234;
    iVar5 = *(int *)(iVar3 + (uint)*pbVar1 * 8);
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x10), iVar5 == 0)) goto LAB_0c10d228;
    pcVar4 = *(code **)(iVar5 + 0x10);
    if (pcVar4 != (code *)0x0) {
      uVar2 = (*pcVar4)(pbVar1 + 8);
      return uVar2;
    }
    unaff_r8 = iVar3 + 0x10;
    uVar2 = lv_cache_entry_dec_ref(unaff_r8);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (param_5 == 1) {
      bVar6 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar6;
LAB_0c10d256:
      if (-1 < param_4) {
        *(uint *)(param_1 + 8) = param_3;
        *(int *)(param_1 + 0xc) = param_4;
        goto LAB_0c10d210;
      }
LAB_0c10d208:
      param_3 = 0xffffffea;
      goto LAB_0c10d210;
    }
    if (param_5 != 2) {
      if (param_5 == 0) goto LAB_0c10d256;
      goto LAB_0c10d208;
    }
  }
  param_3 = 0xffffffda;
LAB_0c10d210:
  FUN_0c12697c(unaff_r8);
  return param_3;
}


