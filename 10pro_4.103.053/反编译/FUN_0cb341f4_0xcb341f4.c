// FUN_0cb341f4 @ 0xcb341f4  (thumb)

void FUN_0cb341f4(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  
  uVar1 = *param_1;
  pcVar2 = (code *)param_1[1];
  pcVar3 = (code *)param_1[2];
  (*pcVar2)(uVar1,1,0x2ce98f68,0x2cd1a288,param_1);
  (*pcVar2)(uVar1,2,0x2ce98f68,0x2cd19618,param_1);
  FUN_0cb340c4(param_1);
  (*pcVar3)(uVar1,param_1,0x94,0);
  (*pcVar2)(uVar1,1,0x2ce98f68,0x2cd1a2a8,param_1);
  return;
}


