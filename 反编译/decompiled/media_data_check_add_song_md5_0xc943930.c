/* media_data_check_add_song_md5 @ 0xc943930 */

undefined4 media_data_check_add_song_md5(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint in_r12;
  
  do {
    if (in_r12 == param_3) {
      pcVar3 = *(code **)(unaff_r4 + 4);
      iVar1 = *(int *)(unaff_r4 + 8) >> 1;
      if (*(int *)(unaff_r4 + 8) << 0x1f < 0) {
        pcVar3 = *(code **)(pcVar3 + *(int *)(param_2 * 0x10000 + iVar1));
      }
      (*pcVar3)(param_2 * 0x10000 + iVar1);
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto code_r0x0c9438d6;
      uVar4 = param_4[1];
      if (in_r12 == uVar4) break;
      if (unaff_r5 <= uVar4) {
        uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
      }
      if (unaff_r6 != uVar4) {
code_r0x0c9438d6:
        uVar2 = func_0x0c8b17f8();
        return uVar2;
      }
    }
    param_3 = param_4[2];
    unaff_r4 = (int)(param_4 + 2);
  } while( true );
}

