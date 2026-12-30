// FUN_0c40a538 @ 0xc40a538  (thumb)

void FUN_0c40a538(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    analysis_forcast_off_ui_data
              ((float)*(ushort *)(param_2 + iVar1 * 2) / 1000.0,*(undefined4 *)(param_1 + 0x1570));
  }
  return;
}


