// FUN_0c153d00 @ 0xc153d00  (thumb)

undefined4
FUN_0c153d00(int *param_1,undefined4 param_2,int param_3,int param_4,uint param_5,byte param_6,
            uint param_7)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_4 != -1) {
    return 0;
  }
  iVar4 = *(int *)(param_3 + 0x18);
  uVar5 = *(uint *)(iVar4 + (param_5 & *(uint *)(iVar4 + 0x20)) * -4 + -4);
  iVar2 = 0x1fffffff;
  iVar4 = iVar4 + 0x38;
  do {
    if (uVar5 == 0) {
      puVar3 = (uint *)FUN_0c1533a0(param_1);
      if (puVar3 == (uint *)0x0) {
        return 0xffffffff;
      }
      *param_1 = *param_1 + 1;
      iVar4 = (int)param_1 << 0x1e;
      *puVar3 = (uint)param_1;
      if (iVar4 == 0) {
        *puVar3 = (uint)param_6 | (uint)param_1;
        puVar3[1] = param_7;
        return 1;
      }
      param_5 = uVar5;
      iVar2 = FUN_0c064b8a(0x2c65dea0,0x2645);
    }
    if (param_5 == *(uint *)(iVar4 + (uVar5 + iVar2) * 8 + 4)) {
      FUN_0c064b80();
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xa0,0xc153d84);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(iVar4 + (uVar5 + iVar2) * 8) & 0x3ffffff;
  } while( true );
}


