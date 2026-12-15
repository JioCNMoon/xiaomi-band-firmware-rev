// FUN_0c3c206c @ 0xc3c206c  (thumb)

void FUN_0c3c206c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    param_4 = param_4 >> 4;
    if (param_4 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          puVar1 = (undefined8 *)FUN_0c3c1f34();
          uVar4 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 8));
          *puVar1 = uVar4;
          iVar2 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),
                               puVar1);
          if (iVar2 != 0) break;
          FUN_0c3c2048(3,0x2cc11118,0x2cc11164,0xdf);
          uVar3 = uVar3 + 1;
          FUN_0c3a067c(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar3 == param_4) {
            return;
          }
        }
        uVar3 = uVar3 + 1;
        FUN_0c3a067c(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar3);
    }
    return;
  }
  FUN_0c3c2048(3,0x2cc1117c,0x2cc11164,0xd6,0x2cc11164);
  return;
}


