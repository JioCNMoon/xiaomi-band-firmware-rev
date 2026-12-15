// FUN_0c5ba014 @ 0xc5ba014  (thumb)

void FUN_0c5ba014(int param_1)

{
  code *pcVar1;
  
  FUN_0ca4ef40(6,0,0x2cc38be4,0x2cc3898c);
  FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18),0x2ce0a750,2);
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
    pcVar1 = *(code **)(param_1 + 0x20);
  }
  else {
    (**(code **)(param_1 + 0x1c))(3,3,0,0,*(undefined4 *)(param_1 + 0x24));
    pcVar1 = *(code **)(param_1 + 0x20);
  }
  if (pcVar1 == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38bf8,0x2cc3898c);
  }
  else {
    (*pcVar1)(*(undefined1 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


