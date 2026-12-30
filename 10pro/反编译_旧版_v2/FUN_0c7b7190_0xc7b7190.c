// FUN_0c7b7190 @ 0xc7b7190  (FUN_0c3a2658)

void FUN_0c7b7190(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  func_0x0c7b6004(1,0x2cc8df60,0x2cc8df40,0x344);
  uVar1 = touch_folder(param_2);
  pbVar2 = (byte *)init_database();
  uVar1 = get_weather_widget_bg_by_value(uVar1);
  func_0x0c15d974(pbVar2,uVar1);
  if (pbVar2[0x14] != 0) {
    func_0x0c7b6004(1,0x2cc8df94,0x2cbe2870,0xeb);
    uVar1 = 1;
    goto LAB_0c7b71fe;
  }
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    if (*(int *)(pbVar2 + 4) != 0) {
      pbVar3 = *(byte **)(pbVar2 + 8);
      goto LAB_0c7b71d6;
    }
  }
  else if (*pbVar2 >> 1 != 0) {
    pbVar3 = pbVar2 + 1;
LAB_0c7b71d6:
    func_0x0c7b6004(1,0x2cc8e010,0x2cbe2870,0xf4,pbVar3);
    iVar4 = func_0x0c2285f4(*(undefined4 *)(pbVar2 + 0xc),*(undefined4 *)(pbVar2 + 0x18));
    if (iVar4 == 0) {
      pbVar2[0x14] = 1;
      uVar1 = 0;
    }
    else {
      func_0x0c7b6028(3,0x2cc8e044,0x2cbe2870,0xf8);
      uVar1 = 0xfffffffe;
    }
    goto LAB_0c7b71fe;
  }
  func_0x0c7b6004(1,0x2cc8dfd4,0x2cbe2870,0xef);
  uVar1 = 0xffffffff;
LAB_0c7b71fe:
  func_0x0c7b6004(1,0x2cc8e07c,0x2cc8df40,0x34a,param_2,uVar1,pbVar2);
  func_0x0c7a1eac(param_2,pbVar2);
  return;
}


