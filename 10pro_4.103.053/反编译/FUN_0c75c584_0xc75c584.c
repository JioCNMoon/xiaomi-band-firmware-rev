// FUN_0c75c584 @ 0xc75c584  (thumb)

void FUN_0c75c584(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc89efc,0x2cc87ddc,0x2cddb158);
  if (puRam2010d760 == (undefined4 *)0x0) {
    puRam2010d760 = (undefined4 *)func_0x0c596910(0x2c);
    if (puRam2010d760 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb158,0x2cc89e54,0x2cc52434);
      return;
    }
  }
  puVar2 = puRam2010d760;
  uVar3 = FUN_0c738d38();
  puVar1 = puRam2010d760;
  puVar2[8] = uVar3;
  *puVar1 = param_2;
  uRam2010d74c = FUN_0ca41974(0x2cc88ff4);
  uRam2010d748 = FUN_0ca41974(0x2cc86ef8);
  uRam2010d744 = FUN_0ca41974(0x2cc89eb0);
  uRam2010d750 = FUN_0ca41974(0x2cc87ad8);
  uRam2010d754 = FUN_0ca41974(0x2cc86edc);
  uRam2010d758 = FUN_0ca41974(0x2cc89ecc);
  uRam2010d75c = FUN_0ca41974(0x2cc89ee4);
  FUN_0c89e70c(param_2,2);
  func_0x0c595d88(param_2,0x20,0);
  FUN_0c75c114(param_2);
  puVar1 = puRam2010d760;
  uVar3 = (**(code **)(puRam2010d760[8] + 0x1c))
                    (puRam2010d760[8],&UNK_0c75c0e5,param_2,puRam2010d760);
  puVar2 = puRam2010d760;
  puVar1[9] = uVar3;
  uVar3 = (**(code **)(puVar2[8] + 0x20))(puVar2[8],&UNK_0c75c0b5,param_2,puVar2);
  puVar2[10] = uVar3;
  return;
}


