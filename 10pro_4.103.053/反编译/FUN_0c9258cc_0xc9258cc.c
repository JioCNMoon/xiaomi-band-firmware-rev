// FUN_0c9258cc @ 0xc9258cc  (thumb)

void FUN_0c9258cc(int param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2ccde540,0x2ccde280,0x2ce0ad04);
  iVar5 = *(int *)(param_1 + 0x78);
  if (*param_2 == '\x01') {
    uVar1 = (uint)(byte)param_2[10];
    uVar2 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2ccde568,0x2ccde280,0x2ce0ad04,uVar2,uVar1);
    *(undefined2 *)(iVar5 + 0x58) = *(undefined2 *)(param_2 + 8);
    uVar3 = 1;
    switch(param_2[10]) {
    case '\x02':
    case '\t':
      break;
    case '\x03':
      uVar3 = 0;
      break;
    default:
      goto FUN_0c9258f6;
    case '\x05':
      uVar3 = 2;
      break;
    case '\x06':
      uVar3 = 3;
    }
    *(undefined1 *)(iVar5 + 0x5a) = uVar3;
    iVar5 = FUN_0c925c80();
    uVar4 = *(undefined4 *)(iVar5 + 0x2c);
    FUN_0ca4ef40(6,0,0x2ccde50c,0x2ccde280,0x2ce0adcc,uVar2,uVar1);
    iVar5 = *(int *)(param_1 + 0x78);
    if (*(code **)(iVar5 + 0x24) == (code *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0adcc,uVar2,uVar1);
    }
    else {
      iVar5 = (**(code **)(iVar5 + 0x24))(uVar4,iVar5 + 0x50,iVar5 + 0x118);
      if (iVar5 != 0) {
        FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0adcc,uVar2,uVar1);
      }
    }
  }
FUN_0c9258f6:
  return;
}


