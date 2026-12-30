// FUN_0c51bc60 @ 0xc51bc60  (thumb)

void FUN_0c51bc60(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c527920();
  for (iVar1 = func_0x0c4c9050(0x200d872c); iVar1 != 0; iVar1 = func_0x0c4c8810(0x200d872c,iVar1)) {
    iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar1);
    if (iVar2 != 0) {
      FUN_0c453b2c(*(undefined2 *)(iVar2 + 0x10));
      (*pcRam200eb668)(iVar2);
    }
  }
  iRam20118264 = FUN_0c981450(0x11,&UNK_0c5db9d5,0);
  if (iRam20118264 == 0) {
    FUN_0c130d20(3,0x2cbc5324,0x2cbae980,0x2cd2d4c8);
  }
  iVar1 = FUN_0c31afe0(0x2cba9968,0);
  if (iVar1 != 0) {
    FUN_0c5285c0(0x2cba9980);
  }
  FUN_0c981450(0xb,&UNK_0c5dba01,0);
  FUN_0c981450(0x19,&UNK_0c5db999,0);
  FUN_0c981450(0x14,&UNK_0c5db89d,0);
  FUN_0c981450(9,&UNK_0c5db905,0);
  FUN_0c981450(0x160016,&UNK_0c5db8b1,0);
  FUN_0c981450(0x1e,&UNK_0c5dba35,0);
  FUN_0c981450(0x1f,&UNK_0c5db891,0);
  FUN_0c52380c();
  FUN_0c52ad7c();
  FUN_0c46bc78();
  Broadcast();
  return;
}


