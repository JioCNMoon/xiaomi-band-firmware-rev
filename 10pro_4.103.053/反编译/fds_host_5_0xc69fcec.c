// fds_host_5 @ 0xc69fcec  (thumb)

void fds_host_5(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65950,0x2cc65e90,0x2cdcf4b4);
  }
  else if (iRam20108b5c != 0) {
    *(undefined1 *)(iRam20108b5c + 0x1c) = 0;
    func_0x0c5972e8();
    func_0x0c595e00(iRam20108b5c,0,0x18);
    if (iRam20108b5c == 0) {
      FUN_0ca4ef40(3,0,0x2cc65754,0x2cc65e90,0x2cdcf47c);
    }
    else {
      FUN_0c69f65c(param_1);
    }
    iVar1 = iRam20108b5c;
    iVar2 = *(int *)(iRam20108b5c + 0x18);
    *(int *)(iRam20108b5c + 0x20) = param_1;
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    uVar3 = (**(code **)(iVar2 + 0x6c))(iVar2,0,param_1);
    iVar2 = iRam20108b5c;
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    (**(code **)(*(int *)(iVar2 + 0x18) + 0x68))(*(int *)(iVar2 + 0x18),0xc69fa1d,param_1,0);
    iVar1 = iRam20108b5c;
    uVar3 = (**(code **)(*(int *)(iRam20108b5c + 0x18) + 0x74))
                      (*(int *)(iRam20108b5c + 0x18),0xc69fc99,param_1,0);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
  }
  return;
}


