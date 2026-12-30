// FUN_0c380598 @ 0xc380598  (thumb)

void FUN_0c380598(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 auStack_d8 [10];
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined1 uStack_c0;
  
  bVar1 = *(byte *)(param_2 + 0x68);
  if ((bVar1 & 0xf) < 2) {
    piVar2 = *(int **)(param_1 + 0x20);
    (**(code **)(*piVar2 + 0x40))(piVar2,param_2,piVar2 + 0x1a4);
    func_0x0c4c8db0(*(int *)(param_1 + 0x20) + 0x690,param_2,0x80);
    bVar1 = *(byte *)(param_2 + 0x68);
  }
  if ((bVar1 & 0xf) == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(param_2 + 0x78);
  uVar3 = *(undefined4 *)(param_2 + 0x6c);
  uVar5 = *(undefined4 *)(param_2 + 0x70);
  uVar6 = (uint)*(byte *)(param_2 + 0x69);
  FUN_0c130d20(6,0x2cb74d00,0x2cb71b50,0x2cb7480c,bVar1 & 0xf,uVar6,uVar3,uVar5,uVar7);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))(*(int **)(param_1 + 0x20),param_2);
  switch(*(undefined1 *)(param_2 + 0x69)) {
  case 1:
    if ((int)((uint)*(byte *)(param_2 + 0x68) << 0x1b) < 0) {
      func_0x0c4c8980(auStack_d8,0,0xc0);
      uStack_cd = *(undefined1 *)(param_1 + 0x43b);
      uStack_c0 = 0x20;
      auStack_d8[0] = 1;
      uStack_ce = 4;
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))(*(int **)(param_1 + 0x20),auStack_d8);
    }
    else if (*(char *)(param_1 + 0x43a) == '\x04') {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))(*(int **)(param_1 + 0x20),param_1 + 0x430);
    }
    else {
      FUN_0c130d20(3,0x2cb74d48,0x2cb71b50,0x2cb7480c,*(char *)(param_1 + 0x43a),uVar6,uVar3,uVar5,
                   uVar7);
    }
    break;
  case 2:
    pcVar8 = *(code **)(**(int **)(param_1 + 0x20) + 0x10);
    if ((pcVar8 == (code *)&UNK_0c43ee61) ||
       (iVar4 = (*pcVar8)(*(int **)(param_1 + 0x20),param_1 + 0x430), iVar4 != 0)) {
      FUN_0c360e74(param_1,0x2cd1138c,0);
      FUN_0c360e74(param_1,0x2cd464cc,0);
      FUN_0c360e74(param_1,0x2cd113ac,0);
    }
    goto code_r0x0c38064a;
  case 4:
    PIN_CODE(param_1,param_1 + 0x430);
    break;
  case 5:
    COMMAND_COMPLETE(param_1,param_1 + 0x430);
    break;
  case 6:
    if (*(char *)(param_1 + 0x618) == '\0') break;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))
                      (*(int **)(param_1 + 0x20),param_1 + 0x430);
    if (iVar4 != 0) {
      demostrate(param_1,0x2cd1138c,0);
      if ((sRam2010a790 == 0xd0) && (*(char *)(param_1 + 0x5a) != '\0')) {
        demostrate(param_1,0x2cd464cc,0,2);
        *(undefined1 *)(param_1 + 0x5a) = 0;
      }
      else {
        demostrate(param_1,0x2cd464cc,0);
      }
      demostrate(param_1,0x2cd113ac,0);
      sRam2010a790 = 0;
    }
    if (*(char *)(param_1 + 0x5c) != '\0') {
      FUN_0c380310(param_1);
    }
code_r0x0c38064a:
    if (*(char *)(param_1 + 0x618) == '\x02') {
      FUN_0c3804d8(param_1,param_1 + 0x4f0);
    }
    *(undefined1 *)(param_1 + 0x618) = 0;
  }
  if ((*(byte *)(param_2 + 0x68) & 0xf) != 2) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  (**(code **)(*piVar2 + 0x40))(piVar2,param_2,piVar2 + 0x1a4);
  func_0x0c4c8db0(*(int *)(param_1 + 0x20) + 0x690,param_2,0x80);
  return;
}


