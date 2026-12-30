// FUN_0c74f4fc @ 0xc74f4fc  (thumb)

void FUN_0c74f4fc(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  uStack_12 = param_2;
  if (param_3 != 0) {
    FUN_0c72ad28(*piRam2013c118 + 0x50,param_1);
  }
  if ((code *)*param_1 != (code *)0x0) {
    switch(*(undefined1 *)((int)param_1 + 5)) {
    case 0:
      uVar2 = 0xb;
      break;
    case 1:
      uVar2 = 10;
      break;
    case 2:
      uVar2 = 0xc;
      break;
    case 3:
      uVar2 = 0xe;
      break;
    case 4:
      uVar2 = 0xd;
      break;
    case 5:
      uVar2 = 0x18;
      break;
    case 6:
      uVar2 = 0x17;
      break;
    default:
      goto LAB_0c74f52c;
    case 8:
      uVar2 = 0x1e;
      break;
    case 9:
      uVar2 = 0x1f;
      break;
    case 0xb:
      uVar2 = 0x2c;
    }
    (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),uVar2,&uStack_12,2);
  }
LAB_0c74f52c:
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 7) << 0x1f)) {
      status_init(*puVar1);
      puVar1 = (undefined4 *)param_1[3];
    }
    status_init(puVar1);
  }
  status_init(param_1 + -2);
  return;
}


