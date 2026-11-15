//  @ 0xc0a1808  (thumb)

void FUN_0c0a1808(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_68 [68];
  
  func_0x0c06b0e8(6,0x2c628e8e,param_1);
  uVar2 = 0;
  do {
    if (param_3 <= uVar2) {
      return;
    }
    func_0x0c068350(auStack_68,0x40,0x2c5e7d20,uVar2);
    puVar3 = (undefined1 *)(uVar2 + param_2);
    do {
      if (puVar3 == (undefined1 *)(param_3 + param_2)) break;
      iVar1 = func_0x0c434888(auStack_68);
      puVar4 = puVar3 + 1;
      func_0x0c068350(auStack_68 + iVar1,4,0x2c7a497f,*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != (undefined1 *)(param_2 + 0x10 + uVar2));
    func_0x0c06b0e8(6,0x2c64bb12,auStack_68);
    uVar2 = uVar2 + 0x10;
  } while( true );
}


