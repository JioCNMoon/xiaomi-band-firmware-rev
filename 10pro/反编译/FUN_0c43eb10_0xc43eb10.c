// FUN_0c43eb10 @ 0xc43eb10  (thumb)

undefined4 FUN_0c43eb10(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb95ae8,0x2cb7416c,0x2cd1e874);
  }
  else {
    uVar1 = FUN_0c9fe6fc(0x2cb95a5c,0x2cb95b00);
    if ((param_2 < uVar1) || (uVar1 == 0)) {
      FUN_0c130d20(3,0x2cb95a90,0x2cb7416c,0x2cd1e874);
    }
    else {
      uVar1 = FUN_0c9fe910(0x2cb95a5c,0x2cb95b00,param_1,param_2);
      if ((uVar1 <= param_2) && (uVar1 != 0)) {
        return 0;
      }
      FUN_0c130d20(3,0x2cb95ab0,0x2cb7416c,0x2cd1e874);
    }
  }
  return 0xffffffff;
}


