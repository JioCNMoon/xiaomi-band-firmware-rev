/* media_data_malloc_song_memory @ 0xc943874 */

undefined4 media_data_malloc_song_memory(undefined4 param_1,int param_2,uint param_3,int *param_4)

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
      pcVar3 = *(code **)(unaff_r4 + 0xc);
      iVar1 = *(int *)(unaff_r4 + 0x10) >> 1;
      if (*(int *)(unaff_r4 + 0x10) << 0x1f < 0) {
        pcVar3 = *(code **)(pcVar3 + *(int *)(param_2 * 0x10000 + iVar1));
      }
      (*pcVar3)(param_2 * 0x10000 + iVar1);
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto code_r0x0c94381a;
      uVar4 = param_4[1];
      if (in_r12 == uVar4) break;
      if (unaff_r5 <= uVar4) {
        uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
      }
      if (unaff_r6 != uVar4) {
code_r0x0c94381a:
        uVar2 = func_0x0c8c843c();
        return uVar2;
      }
    }
    param_3 = param_4[2];
    unaff_r4 = (int)(param_4 + 2);
  } while( true );
}

