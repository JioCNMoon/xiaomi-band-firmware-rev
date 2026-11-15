// parsing_protobuf @ 0xc114e88  (thumb)

void parsing_protobuf(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_60 [84];
  
  iVar2 = *(int *)(param_1 + 8);
  func_0x0c4349c0(auStack_60,0,0x50);
  iVar2 = iVar2 + 0x4a;
  pcVar1 = *(code **)(iVar2 * 4 + 0x200bc0ac);
  *(undefined4 *)(iVar2 * 4 + 0x200bc0ac) = 0;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(2,auStack_60);
  }
  return;
}


