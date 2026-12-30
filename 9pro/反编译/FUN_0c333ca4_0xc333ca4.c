// FUN_0c333ca4 @ 0xc333ca4  (thumb)

void FUN_0c333ca4(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  uStack_21 = param_2;
  switch(*(undefined1 *)(puVar5 + 3)) {
  case 4:
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1c = 0;
    uStack_20 = param_2;
    (*(code *)puVar5[1])(*puVar5,7,&uStack_20);
    goto LAB_0c333cee;
  case 5:
    uVar2 = 8;
    pcVar4 = (code *)puVar5[1];
    break;
  case 6:
    FUN_0c330ffc(puVar5[1],*puVar5,param_2,0);
    goto LAB_0c333cee;
  case 7:
    uVar2 = 10;
    pcVar4 = (code *)puVar5[1];
    break;
  case 8:
    uVar1 = *puVar5;
    pcVar4 = (code *)puVar5[1];
    uVar2 = 0xb;
    uStack_1f = 0;
    puVar3 = &uStack_20;
    uStack_20 = param_2;
    goto code_r0x0c333d1a;
  case 9:
    uVar2 = 0xc;
    pcVar4 = (code *)puVar5[1];
    break;
  default:
    goto LAB_0c333cee;
  }
  puVar3 = &uStack_21;
  uVar1 = *puVar5;
code_r0x0c333d1a:
  (*pcVar4)(uVar1,uVar2,puVar3);
LAB_0c333cee:
  FUN_0c333c78(param_1);
  return;
}


