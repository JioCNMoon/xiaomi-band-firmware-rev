// FUN_0c450fcc @ 0xc450fcc  (thumb)

void FUN_0c450fcc(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_r7;
  uint unaff_r8;
  char *pcVar8;
  char *unaff_r9;
  
  do {
    while( true ) {
      do {
        pcVar8 = unaff_r9;
        unaff_r8 = unaff_r8 + 1;
        unaff_r9 = pcVar8 + 0x10;
        if (param_2 <= unaff_r8) {
          return;
        }
      } while (*unaff_r9 == '\0');
      iVar3 = func_0x0c4c8df0();
      if (0 < iVar3) break;
LAB_0c450fc8:
      param_2 = *(uint *)(*unaff_r7 + 100);
    }
    iVar4 = func_0x0c4c9050();
    if (iVar4 == 0) {
LAB_0c450fa6:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc450faa);
      (*pcVar1)();
    }
    unaff_r7[1] = unaff_r8;
    iVar6 = 1;
    iVar7 = 0;
    while (iVar5 = iVar6, uVar2 = *(ushort *)(*(int *)(iVar4 + 4) + 4),
          FUN_0c130d20(6,0x2cb991f4,0x2cb44410), *(uint *)(pcVar8 + 0x1c) != (uint)uVar2) {
      if (iVar5 == iVar3) {
        unaff_r8 = unaff_r7[1];
        goto LAB_0c450fc8;
      }
      iVar4 = func_0x0c4c9050();
      if (iVar4 == 0) goto LAB_0c450fa6;
      iVar6 = 1;
      do {
        iVar4 = func_0x0c4c8810();
        if (iVar4 == 0) goto LAB_0c450fa6;
        iVar6 = iVar6 + 1;
        iVar7 = iVar5;
      } while (iVar6 != iVar5 + 1);
    }
    unaff_r8 = unaff_r7[1];
    param_2 = *(uint *)(*unaff_r7 + 100);
    iRam201101d8 = iVar7;
  } while( true );
}


