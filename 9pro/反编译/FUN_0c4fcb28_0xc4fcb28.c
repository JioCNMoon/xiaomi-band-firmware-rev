//  @ 0xc4fcb28  (thumb)

void FUN_0c4fcb28(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puVar3;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  if (pcRam200f018c == (code *)0x0) {
    func_0x0c0657dc(&uStack_10);
    iRam200f0190 = func_0x0c0653c0();
    iRam200f0190 = (int)&uStack_c + iRam200f0190;
    iRam200f0194 = func_0x0c0653c0();
    iRam200f0194 = (int)&uStack_c + iRam200f0194;
    iRam200f0198 = func_0x0c0653c0();
    iRam200f0198 = (int)&uStack_c + iRam200f0198;
    iRam200f019c = func_0x0c0653c0();
    iRam200f019c = (int)&uStack_c + iRam200f019c;
  }
  else {
    puVar1 = (undefined4 *)(*pcRam200f018c)();
    puVar2 = puVar1;
    puVar4 = (undefined4 *)0x200f0190;
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != puVar1 + 4);
  }
  return;
}


