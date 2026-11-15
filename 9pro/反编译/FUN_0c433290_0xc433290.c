//  @ 0xc433290  (thumb)

void FUN_0c433290(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char in_ZR;
  undefined4 *puVar5;
  undefined4 auStack_44 [10];
  
  if (in_ZR == '\0') {
    puVar5 = auStack_44;
    param_1 = 0;
  }
  else {
    puVar5 = (undefined4 *)&stack0xffffffe4;
  }
  iVar1 = func_0x0c2407dc(param_1);
  puVar5[4] = 0x2c76dd8f;
  puVar5[5] = 0xff0d84ff;
  func_0x0c4349c0(puVar5 + 7,0,0x24);
  puVar5[6] = &UNK_0c2bfcc9;
  puVar5[0xb] = &UNK_0c2c6835;
  puVar5[0xe] = puVar5 + 4;
  uVar2 = func_0x0c0645e0(0x2c76ddb8);
  puVar5[2] = 2;
  puVar5[1] = puVar5 + 6;
  *puVar5 = 0;
  func_0x0c1f4f60(iVar1,5,0,uVar2);
  uVar4 = *(undefined4 *)(iVar1 + 0x54);
  uVar3 = *(undefined4 *)(iVar1 + 0x58);
  uVar2 = *(undefined4 *)(iVar1 + 0x38);
  func_0x0c1b916c(uVar2,0xde);
  func_0x0c1bafe2(uVar2,2,0,0x60);
  func_0x0c1baf58(uVar4,0x90,0x60);
  func_0x0c1baf58(uVar3,0x90,0x60);
  *puVar5 = 0x10;
  func_0x0c1bc8b8(uVar4,uVar2,0xd,0x55);
  *puVar5 = 0x10;
  func_0x0c1bc8b8(uVar3,uVar2,0xd,0xed);
  uRam200cbf07 = 0;
  return;
}


