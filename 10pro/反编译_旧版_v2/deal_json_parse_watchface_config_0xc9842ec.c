// deal_json_parse_watchface_config @ 0xc9842ec  (FUN_0c3a2658)

void deal_json_parse_watchface_config(void)

{
  int aiStack_20 [4];
  
  func_0x0c130d20(6,0x2ccaa640,0x2ccaa634,0x2cdb9ac8);
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  uRam2013e960 = 0;
  func_0x0c141fe0(1,aiStack_20);
  iRam2013e964 = aiStack_20[0];
  if (499999999 < aiStack_20[2]) {
    iRam2013e964 = aiStack_20[0] + 1;
  }
  uRam2013e968 = 0;
  func_0x0c31af80(0x2ccaa65c,uRam2013e960);
  func_0x0c31af80(0x2ccaa684,uRam2013e968);
  func_0x0c31ac44();
  func_0x0c2239dc(0x2013e970);
  return;
}


