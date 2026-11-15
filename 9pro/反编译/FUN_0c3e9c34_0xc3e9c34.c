//  @ 0xc3e9c34  (thumb)

int * FUN_0c3e9c34(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar10 = (int *)0x200d114c;
  uVar8 = 0xffff00;
  piVar9 = param_1 + 1;
  piVar1 = piRam200d1150;
LAB_0c3e9c52:
  if (piVar1 != piVar10) goto LAB_0c3e9cc8;
  piVar1 = (int *)func_0x0c071170(0x34);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  func_0x0c4349c0(piVar1,0,0x34);
  *(undefined1 *)((int)piVar1 + 0x21) = 0;
  piVar1[10] = (int)(piVar1 + 10);
  piVar1[0xb] = (int)(piVar1 + 10);
  iVar6 = *piVar10;
  piVar1[0xc] = (int)piVar1;
  *piVar1 = iVar6;
  piVar1[1] = (int)piVar10;
  *(int **)(*piVar10 + 4) = piVar1;
  *piVar10 = (int)piVar1;
  iVar6 = param_1[1];
  iVar5 = param_1[2];
  iVar7 = param_1[3];
  piVar1[2] = *param_1;
  piVar1[3] = iVar6;
  piVar1[4] = iVar5;
  piVar1[5] = iVar7;
  iVar6 = param_1[5];
  piVar1[6] = param_1[4];
  piVar1[7] = iVar6;
  *(char *)(piVar1 + 8) = (char)param_2;
  if ((char)*param_1 != '\x03') goto LAB_0c3e9ea4;
  uVar8 = (uint)*(byte *)(param_1 + 1);
  if (uVar8 != 0) {
    uVar8 = param_1[3];
  }
  if ((char)piVar1[2] != '\x03') {
    uVar4 = 0x39b;
    uVar2 = 0x2c759bfd;
    goto LAB_0c3e9cc4;
  }
  piVar9 = (int *)param_1[2];
  if (piVar9 == (int *)0x0) {
    if (uVar8 == 0) goto LAB_0c3e9ece;
    piVar10 = (int *)0x0;
LAB_0c3e9e6a:
    iVar6 = func_0x0c434888(uVar8);
    iVar6 = iVar6 + 1;
  }
  else {
    iVar6 = func_0x0c434888(piVar9);
    piVar10 = (int *)(iVar6 + 1);
    if (uVar8 != 0) goto LAB_0c3e9e6a;
    iVar6 = 0;
  }
  if ((piVar10 == (int *)0x0) || (iVar5 = func_0x0c071170((int)piVar10 + iVar6), iVar5 == 0)) {
LAB_0c3e9ece:
    iVar6 = *piVar1;
    *(int *)piVar1[1] = iVar6;
    *(int *)(iVar6 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c46fdbc(piVar1);
    return (int *)0x0;
  }
  func_0x0c4349f0(iVar5,piVar9,piVar10);
  piVar1[4] = iVar5;
  if (iVar6 != 0) {
    func_0x0c4349f0(iVar5 + (int)piVar10,uVar8,iVar6);
    piVar1[5] = iVar5 + (int)piVar10;
  }
LAB_0c3e9ea4:
  uVar8 = 1;
  do {
    param_1 = (int *)func_0x0c071170(0x18);
    if (param_1 == (int *)0x0) {
LAB_0c3e9eca:
      if (uVar8 == 0) {
        return (int *)0x0;
      }
      goto LAB_0c3e9ece;
    }
    param_2 = (int *)0x0;
    param_1[3] = param_4;
    param_1[2] = param_3;
    param_1[5] = (int)piVar1;
    *(char *)(param_1 + 4) = '\0';
    *param_1 = piVar1[10];
    param_1[1] = (int)(piVar1 + 10);
    *(int **)(piVar1[10] + 4) = param_1;
    piVar1[10] = (int)param_1;
    param_4 = func_0x0c083420();
    if (param_4 == 1) {
      uStack_60 = 0;
      piVar9 = (int *)func_0x0c071170(0x2c);
      if (piVar9 == (int *)0x0) {
LAB_0c3e9eb2:
        piVar1[9] = 0;
        iVar6 = *param_1;
        *(int *)param_1[1] = iVar6;
        *(int *)(iVar6 + 4) = param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        func_0x0c070790(param_1);
        goto LAB_0c3e9eca;
      }
      iVar6 = piVar1[3];
      iVar5 = piVar1[4];
      iVar7 = piVar1[5];
      *piVar9 = piVar1[2];
      piVar9[1] = iVar6;
      piVar9[2] = iVar5;
      piVar9[3] = iVar7;
      iVar6 = piVar1[7];
      piVar9[4] = piVar1[6];
      piVar9[5] = iVar6;
      piVar9[7] = -1;
      piVar9[8] = 0;
      *(char *)(piVar9 + 9) = '\0';
      piVar9[6] = 0;
      piVar9[10] = (int)piVar1;
      iStack_40 = piVar1[2];
      iStack_3c = piVar1[3];
      iStack_38 = piVar1[4];
      iStack_34 = piVar1[5];
      param_2 = piVar1 + 6;
      iStack_30 = piVar1[6];
      iStack_2c = piVar1[7];
      auStack_48[0] = 1;
      piStack_44 = piVar9;
      if ((char)piVar1[2] == '\x01') {
        if ((char)piVar1[3] == '\x01') {
          iVar6 = func_0x0c513950(&uStack_60,0x2c644dbd,piVar1[4]);
          if ((iVar6 == 0) || (uStack_60 < 0x800)) {
            uStack_60 = 0x800;
          }
          else if (0x19000 < uStack_60) goto LAB_0c3e9eb2;
          param_4 = func_0x0c071170(uStack_60);
          if (param_4 != 0) {
            func_0x0c5131a8(&uStack_78,param_4,uStack_60);
            uStack_5c = uStack_78;
            uStack_58 = uStack_74;
            uStack_54 = uStack_70;
            iStack_50 = iStack_6c;
            uStack_4c = uStack_68;
            iVar6 = func_0x0c5138d0(&uStack_5c,0x2c644dbd,piVar1[4]);
            if (iVar6 != 0) {
              piVar9[2] = param_4;
              iStack_34 = iStack_50;
              piVar9[3] = iStack_50;
              iStack_38 = param_4;
              goto LAB_0c3e9f0a;
            }
LAB_0c3e9e02:
            func_0x0c070790(param_4);
          }
          goto LAB_0c3e9eb2;
        }
      }
      else {
LAB_0c3e9f0a:
        if (((char)piVar1[2] == '\0') && ((char)piVar1[3] == '\x01')) {
          iVar6 = func_0x0c513950(&uStack_60,0x2c7cd844,piVar1[4]);
          if ((iVar6 == 0) || (uStack_60 < 0x800)) {
            uStack_60 = 0x800;
          }
          else if (0x19000 < uStack_60) goto LAB_0c3e9eb2;
          param_4 = func_0x0c071170(uStack_60);
          if (param_4 == 0) goto LAB_0c3e9eb2;
          func_0x0c5131a8(&uStack_78,param_4,uStack_60);
          uStack_5c = uStack_78;
          uStack_58 = uStack_74;
          uStack_54 = uStack_70;
          iStack_50 = iStack_6c;
          uStack_4c = uStack_68;
          iVar6 = func_0x0c5138d0(&uStack_5c,0x2c7cd844,piVar1[4]);
          if (iVar6 == 0) goto LAB_0c3e9e02;
          piVar9[2] = param_4;
          iStack_30 = iStack_50;
          piVar9[4] = iStack_50;
          iStack_38 = param_4;
        }
      }
      tv_fdaily_create_view(auStack_48);
      piVar1[9] = (int)piVar9;
    }
    if (piVar1[9] != 0) {
      if (-1 < *(int *)(piVar1[9] + 0x18)) {
        return param_1;
      }
      *(undefined1 *)(piVar1 + 8) = 1;
      FUN_0c3e43d4(piVar1,0);
      return (int *)0x0;
    }
    uVar4 = 0x10a;
    uVar2 = 0x2c759c15;
LAB_0c3e9cc4:
    func_0x0c064b8a(uVar2,uVar4,0);
LAB_0c3e9cc8:
    if ((char)*param_1 != (char)piVar1[2]) break;
    switch((char)*param_1) {
    case '\0':
      if (((char)param_1[1] == (char)piVar1[3]) && ((char)param_1[1] != '\x01')) {
        uVar3 = (piVar1[3] ^ param_1[1]) & uVar8;
        goto joined_r0x0c3e9e1a;
      }
      goto LAB_0c3e9e1e;
    case '\x01':
      if ((((char)param_1[1] != (char)piVar1[3]) || ((char)param_1[1] == '\x01')) ||
         (*(char *)((int)piVar1 + 0xd) != *(char *)((int)param_1 + 5))) goto LAB_0c3e9e1e;
      break;
    case '\x02':
    case '\x03':
      uVar3 = func_0x0c06674e(piVar1 + 3,piVar9);
joined_r0x0c3e9e1a:
      if (uVar3 != 0) goto LAB_0c3e9e1e;
      break;
    default:
      goto LAB_0c3e9e1e;
    case '\x05':
      if (piVar1[3] == param_1[1]) {
        bVar11 = (char)piVar1[4] == (char)param_1[2];
      }
      else {
        bVar11 = false;
      }
      if (!bVar11) goto LAB_0c3e9e1e;
    }
    uVar8 = 0;
  } while( true );
LAB_0c3e9e1e:
  piVar1 = (int *)piVar1[1];
  goto LAB_0c3e9c52;
}


