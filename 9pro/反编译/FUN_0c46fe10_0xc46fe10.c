// FUN_0c46fe10 @ 0xc46fe10  (thumb)

void FUN_0c46fe10(int *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c79b24e);
  }
  else {
    iVar2 = *param_1;
    piStack_24 = param_1;
    uStack_20 = param_3;
    uStack_1c = param_2;
    if (iVar2 == 0) {
      FUN_0c064b8a(0x2c79a443,0x362,0);
    }
    iVar1 = FUN_0c3dbf30(iVar2);
    if (-1 < iVar1) {
      uVar4 = 0;
      iVar2 = *(int *)(iVar2 + 0xc);
      puVar3 = *(undefined4 **)(iVar2 + 0x38);
      while( true ) {
        if (*(uint *)(iVar2 + 0x34) <= uVar4) break;
        FUN_0c3e0e88(&piStack_24,*puVar3,puVar3[1]);
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 3;
      }
    }
  }
  return;
}


