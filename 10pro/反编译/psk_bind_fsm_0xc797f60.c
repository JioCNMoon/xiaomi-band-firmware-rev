// psk_bind_fsm @ 0xc797f60  (FUN_0c3a2658)

void psk_bind_fsm(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c857ee1) {
      func_0x0c688864(piVar1,0x18);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  switch(param_2) {
  default:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79df68(iVar2,0);
    }
    break;
  case 1:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79cd70(iVar2,1);
    }
    break;
  case 2:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79cd70(iVar2,2);
    }
    break;
  case 3:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79cd70(iVar2,3);
    }
    break;
  case 4:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d1e0(iVar2,4);
    }
    break;
  case 5:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d1e0(iVar2,5);
    }
    break;
  case 6:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d1e0(iVar2,6);
    }
    break;
  case 7:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d358(iVar2,7);
    }
    break;
  case 8:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d358(iVar2,8);
    }
    break;
  case 9:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d358(iVar2,9);
    }
    break;
  case 10:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d430(iVar2,10);
    }
    break;
  case 0xb:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d430(iVar2,0xb);
    }
    break;
  case 0xc:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79d430(iVar2,0xc);
    }
    break;
  case 0xd:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79d678(iVar2,0xd);
    }
    break;
  case 0xe:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79d678(iVar2,0xe);
    }
    break;
  case 0xf:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79d678(iVar2,0xf);
    }
    break;
  case 0x10:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79de80(iVar2,0x10);
    }
    break;
  case 0x11:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79de80(iVar2,0x11);
    }
    break;
  case 0x12:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79de80(iVar2,0x12);
    }
    break;
  case 0x13:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e038(iVar2,0x13);
    }
    break;
  case 0x14:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e038(iVar2,0x14);
    }
    break;
  case 0x15:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e038(iVar2,0x15);
    }
    break;
  case 0x16:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e128(iVar2,0x16);
    }
    break;
  case 0x17:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e128(iVar2,0x17);
    }
    break;
  case 0x18:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e128(iVar2,0x18);
    }
    break;
  case 0x19:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e220(iVar2,0x19);
    }
    break;
  case 0x1a:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e220(iVar2,0x1a);
    }
    break;
  case 0x1b:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e220(iVar2,0x1b);
    }
    break;
  case 0x1c:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e320(iVar2,0x1c);
    }
    break;
  case 0x1d:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e320(iVar2,0x1d);
    }
    break;
  case 0x1e:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79e320(iVar2,0x1e);
    }
    break;
  case 0x1f:
    iVar2 = func_0x0c689664(0x28);
    if (iVar2 != 0) {
      func_0x0c79d588(iVar2,0x1f);
    }
    break;
  case 0x20:
    iVar2 = func_0x0c689664(0x18);
    if (iVar2 != 0) {
      func_0x0c79df10(iVar2,0x20);
    }
    break;
  case 0x100:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79e3c8(iVar2,0x100);
    }
    break;
  case 0x101:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79e5a8(iVar2,0x101);
    }
    break;
  case 0x102:
    iVar2 = func_0x0c689664(0x20);
    if (iVar2 != 0) {
      func_0x0c79e788(iVar2,0x102);
    }
  }
  *(int *)(param_1 + 0x20) = iVar2;
  return;
}


