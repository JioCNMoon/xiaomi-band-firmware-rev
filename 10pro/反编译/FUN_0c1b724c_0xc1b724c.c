// FUN_0c1b724c @ 0xc1b724c  (thumb)

void FUN_0c1b724c(int *param_1,int param_2,undefined2 param_3,int param_4,undefined4 param_5,
                 byte param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_24;
  
  uVar5 = (uint)param_6;
  if (param_2 < 0x4b) {
    if (0x3b < param_2) {
      switch(param_2) {
      case 0x3c:
      case 0x47:
        if (param_2 == 0x3c) {
          if (0xd3 < param_4) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),param_4);
          }
          FUN_0c1b58cc(param_1,param_5);
          switch(uVar5) {
          case 1:
            break;
          case 2:
            FUN_0c1b3f50(param_1,0x16);
            break;
          case 3:
            FUN_0c1b3f50(param_1,0x19);
            break;
          case 4:
            FUN_0c1b3f50(param_1,0x1d);
            break;
          default:
            FUN_0c1b3f50(param_1,0xb1);
          }
          iVar3 = param_1[0x10];
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar4,0xc0);
            iStack_24 = param_1[1];
            FUN_0c21a158(iVar4,&iStack_24,4);
            *(int *)(iVar3 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x3d);
          return;
        }
        switch(uVar5) {
        case 1:
          break;
        case 2:
          FUN_0c1b3f50(param_1,0x16);
          break;
        case 3:
          FUN_0c1b3f50(param_1,0x19);
          break;
        case 4:
          FUN_0c1b3f50(param_1,0x1d);
          break;
        default:
          FUN_0c1b3f50(param_1,0xb1);
        }
        iVar3 = param_1[0x10];
        iVar4 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
          FUN_0c21a21c(iVar4,0xc0);
          iStack_24 = param_1[1];
          FUN_0c21a158(iVar4,&iStack_24,4);
          *(int *)(iVar3 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar4,0x49);
        return;
      case 0x41:
        if (uVar5 == 3) {
          FUN_0c1b3f50(param_1,0x18);
          goto code_r0x0c1b741e;
        }
        if (uVar5 == 4) {
          FUN_0c1b3f50(param_1,0x1b);
          goto code_r0x0c1b741e;
        }
        if (uVar5 != 2) goto code_r0x0c1b741e;
LAB_0c1b7412:
        FUN_0c1b3f50(param_1,0x15);
        if (param_2 < 0x48) {
code_r0x0c1b741e:
          iVar3 = param_1[0x10];
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar4,0xc0);
            iStack_24 = param_1[1];
            FUN_0c21a158(iVar4,&iStack_24,4);
            *(int *)(iVar3 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x43);
          iStack_24 = param_4;
          FUN_0c21a158(param_1[0x10] + 0x100,&iStack_24,4);
          return;
        }
        if (param_2 == 0xbc) goto LAB_0c1b7312;
        break;
      case 0x4a:
        if (uVar5 == 3) {
          FUN_0c1b3f50(param_1,0x1a);
        }
        else if (uVar5 == 4) {
          FUN_0c1b3f50(param_1,0x1f);
        }
        else if (uVar5 == 2) {
          FUN_0c1b3f50(param_1,0x17);
        }
        iVar3 = param_1[0x10];
        iVar4 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
          FUN_0c21a21c(iVar4,0xc0);
          iStack_24 = param_1[1];
          FUN_0c21a158(iVar4,&iStack_24,4);
          *(int *)(iVar3 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar4,0x4b);
        return;
      }
    }
LAB_0c1b74c2:
    piVar1 = (int *)heapcheck();
LAB_0c1b74c6:
    FUN_0c1b3f50(piVar1,0x18);
LAB_0c1b7312:
    iVar3 = param_1[0x10];
    uVar5 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != param_1[1]) goto LAB_0c1b750e;
  }
  else {
    if (param_2 == 0xbc) {
      piVar1 = param_1;
      if (uVar5 == 3) goto LAB_0c1b74c6;
      if (uVar5 == 4) {
        FUN_0c1b3f50(param_1,0x1b);
      }
      else if (uVar5 == 2) goto LAB_0c1b7412;
      goto LAB_0c1b7312;
    }
    if (param_2 != 0xb6) goto LAB_0c1b74c2;
    if (uVar5 < 2) {
      iVar3 = param_1[0x10];
      if (param_7 == 0) {
        uVar2 = 0xb7;
      }
      else {
        uVar2 = 0xbb;
      }
      uVar5 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(uVar5,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(uVar5,&iStack_24,4);
        *(int *)(iVar3 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      goto LAB_0c1b7334;
    }
    iVar3 = param_4;
    FUN_0c124180(0x2cb3a3ec,0x5dd7,0);
LAB_0c1b750e:
    FUN_0c21a21c(uVar5,0xc0);
    iStack_24 = param_1[1];
    FUN_0c21a158(uVar5,&iStack_24,4);
    *(int *)(iVar3 + 0x11c) = param_1[1];
  }
  uVar2 = 0xbe;
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
LAB_0c1b7334:
  FUN_0c21a21c(uVar5,uVar2);
  iStack_24 = param_4;
  FUN_0c21a158(param_1[0x10] + 0x100,&iStack_24,4);
  iStack_24 = CONCAT22(iStack_24._2_2_,param_3);
  FUN_0c21a158(param_1[0x10] + 0x100,&iStack_24,2);
  return;
}


