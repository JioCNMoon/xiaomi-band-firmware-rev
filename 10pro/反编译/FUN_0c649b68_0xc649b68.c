// FUN_0c649b68 @ 0xc649b68  (thumb)

void FUN_0c649b68(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c2e8f98(param_2);
  uVar3 = 0x2cc6441c;
  if (param_3 == 1) {
    uVar3 = 0x2cc736ec;
  }
  if (param_4 < 3) {
    uVar2 = *(undefined4 *)(param_4 * 4 + 0x2cd4a3dc);
  }
  else {
    uVar2 = 0x2cb85508;
  }
  FUN_0c130d20(6,0x2cc13df0,0x2cb9da58,0x2cd4a51c,uVar1,uVar3,uVar2);
  FUN_0c647100(param_2,param_3,param_4,param_5);
  return;
}


