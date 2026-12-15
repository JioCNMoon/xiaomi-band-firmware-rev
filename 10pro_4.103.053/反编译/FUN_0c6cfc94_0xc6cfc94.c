// FUN_0c6cfc94 @ 0xc6cfc94  (thumb)

void FUN_0c6cfc94(float param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  iVar2 = func_0x0c597818(param_2,0xc6cfc95);
  if ((iVar2 == 0) || (puVar4 = *(undefined1 **)(iVar2 + 0x1c), puVar4 == (undefined1 *)0x0)) {
    uVar1 = 0xb2;
    uVar3 = 0x100;
  }
  else {
    uVar3 = func_0x0c596828((int)param_1,0,100,*(undefined4 *)(puVar4 + 4),
                            *(undefined4 *)(puVar4 + 8));
    uVar1 = func_0x0c596828((int)param_1,0,100,*puVar4,puVar4[1]);
  }
  func_0x0c597708(param_2,uVar3);
  (*(code *)0x2c59fd)(param_2,uVar1,0);
  return;
}


