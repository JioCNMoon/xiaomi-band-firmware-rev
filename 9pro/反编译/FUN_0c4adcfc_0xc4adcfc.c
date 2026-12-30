// FUN_0c4adcfc @ 0xc4adcfc  (thumb)

undefined1 FUN_0c4adcfc(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 7;
  do {
    FUN_0c4ab838(*param_1);
    func_0x0c434698(600);
    if (uVar2 == 7) {
      FUN_0c4ab898(param_1[1],1,0);
    }
    func_0x0c434698(600);
    if ((param_2 >> (uVar2 & 0xff)) << 0x1f < 0) {
      FUN_0c4ab7d8();
    }
    else {
      FUN_0c4ab838(param_1[1]);
    }
    func_0x0c434698(300);
    FUN_0c4ab7d8(*param_1);
    func_0x0c434698(900);
    bVar3 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar3);
  FUN_0c4ab838(*param_1);
  func_0x0c434698(600);
  FUN_0c4ab898(param_1[1],0,1);
  func_0x0c434698(300);
  FUN_0c4ab7d8(*param_1);
  func_0x0c434698(900);
  uVar1 = FUN_0c4ab8bc(param_1[1]);
  FUN_0c4ab838(*param_1);
  func_0x0c434698(600);
  return uVar1;
}


