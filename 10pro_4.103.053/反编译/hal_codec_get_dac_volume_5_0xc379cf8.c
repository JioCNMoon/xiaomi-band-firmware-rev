// hal_codec_get_dac_volume_5 @ 0xc379cf8  (thumb)

undefined4 hal_codec_get_dac_volume_5(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_2 < 0x100)) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c37b15c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    piVar3 = *(int **)(iVar1 + iVar4 * 8);
joined_r0x0c379d1e:
    if (piVar3 != (int *)0x0) {
      do {
        iVar2 = func_0x0c597140(piVar3 + 0x12,param_1);
        if (iVar2 == 0) {
          if (((char)piVar3[2] != '\0') &&
             (iVar2 = func_0x0c597140(piVar3 + 2,param_1 + 0x60), iVar2 != 0))
          goto code_r0x0c379d5e;
          if ((code *)piVar3[0x1b] != (code *)0x0) {
            (*(code *)piVar3[0x1b])
                      (param_1,param_1 + 0xa4,*(undefined1 *)(param_1 + 0xfc),piVar3[0x1e]);
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) break;
      } while( true );
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 8) {
      return 0;
    }
  } while( true );
code_r0x0c379d5e:
  piVar3 = (int *)*piVar3;
  goto joined_r0x0c379d1e;
}


