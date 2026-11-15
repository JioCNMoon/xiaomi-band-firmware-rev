// FUN_0c016668 @ 0xc016668  (FUN_0c3a2658)

int FUN_0c016668(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*pcRam200e0dac)(0xf30);
  uVar3 = (*pcRam200e0dac)(0x5a4);
  pcVar1 = pcRam200e0dac;
  *(undefined4 *)(iVar2 + 0xf20) = uVar3;
  uVar3 = (*pcVar1)(0x40);
  *(undefined4 *)(iVar2 + 0xf24) = uVar3;
  func_0x0c02940c(iVar2,0,2000);
  *(undefined4 *)(iVar2 + 2000) = 0;
  *(undefined1 *)(iVar2 + 0x7d4) = 0;
  *(undefined2 *)(iVar2 + 0x7d6) = 0;
  *(undefined4 *)(iVar2 + 0x7d8) = 0;
  *(undefined4 *)(iVar2 + 0x7dc) = 0;
  *(undefined4 *)(iVar2 + 0x7e0) = 0;
  *(undefined4 *)(iVar2 + 0x7e4) = 0;
  *(undefined4 *)(iVar2 + 0x7e8) = 0;
  *(undefined4 *)(iVar2 + 0x7ec) = 0;
  *(undefined4 *)(iVar2 + 0x7f0) = 0;
  *(undefined4 *)(iVar2 + 0x7f4) = 0;
  *(undefined4 *)(iVar2 + 0x7f8) = 0;
  *(undefined4 *)(iVar2 + 0x7fc) = 0;
  *(undefined4 *)(iVar2 + 0x800) = 0;
  *(undefined4 *)(iVar2 + 0x804) = 0;
  *(undefined4 *)(iVar2 + 0x808) = 0;
  func_0x0c02940c(iVar2 + 0x80c,0,10);
  func_0x0c02940c(iVar2 + 0x816,0,0x708);
  **(undefined1 **)(iVar2 + 0xf20) = 0;
  *(undefined1 *)(iVar2 + 0xf1e) = 0;
  func_0x0c02940c(*(int *)(iVar2 + 0xf20) + 4,0,0x5a0);
  func_0x0c02940c(*(undefined4 *)(iVar2 + 0xf24),0,0x40);
  func_0x0c0295c4(4,0x2009ef00,0x200a169a,(int)cRam2cd5489c,0x2009ef00,*(int *)(iVar2 + 0xf24),
                  *(undefined4 *)(*(int *)(iVar2 + 0xf24) + 0x38),iVar2);
  return iVar2;
}


