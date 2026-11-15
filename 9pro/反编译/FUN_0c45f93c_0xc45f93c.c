//  @ 0xc45f93c  (thumb)

int FUN_0c45f93c(uint param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar9;
  uint uVar10;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piVar8;
  
  iStack_44 = iRam200afb14;
  if (iRam200afb14 == 0) {
    if (param_1 == 0x2807c000) {
      func_0x0c064b8a(0x2c77eeb6,0x16e,0);
    }
    piVar3 = (int *)func_0x0c071170(0x400);
    if (piVar3 != (int *)0x0) {
      func_0x0c480584();
      func_0x0c0bca08();
      *param_2 = 0xa5;
      uVar2 = func_0x0c0b4ed2(param_2,0x3fe);
      param_2[0x3fe] = uVar2;
      uVar10 = 0;
      uVar9 = param_1;
      do {
        do {
          func_0x0c4349c0(piVar3,0,0x400);
          iVar4 = func_0x0c0bcab0(uVar9,piVar3,0x400);
          if (iVar4 == 0) {
            func_0x0c06b0e8(3,0x2c77eec9,uVar9);
            func_0x0c0bc978();
            func_0x0c070790(piVar3);
            return 0;
          }
          piVar7 = piVar3;
          do {
            piVar8 = piVar7 + 1;
            if (*piVar7 != -1) goto LAB_0c45fa4e;
            piVar7 = piVar8;
          } while (piVar8 != piVar3 + 0x100);
          if (uVar9 + 0x400 <= param_1 + 0x2000) {
            iVar5 = func_0x0c0bca28(uVar9,param_2,0x400);
            if (iVar5 != 0) goto LAB_0c45fa9a;
            uVar10 = uVar10 + 1;
            func_0x0c06b0e8(3,0x2c77eef5,uVar10);
            iStack_40 = iVar5;
            iStack_3c = iVar5;
            iStack_38 = iVar5;
            iStack_34 = iVar5;
            iVar6 = func_0x0c0bca28(uVar9,&iStack_40,0x10);
            if (iVar6 == 0) {
              func_0x0c06b0e8(3,0x2c77ef17);
            }
            if (8 < uVar10) goto LAB_0c45fa9a;
          }
LAB_0c45fa4e:
          uVar9 = uVar9 + 0x400;
        } while (uVar9 < param_1 + 0x2000);
        func_0x0c06b0e8(6,0x2c77ef37,param_1);
        func_0x0c06b0e8(6,0x2c77ef5c,param_1,0x2000);
        iVar6 = func_0x0c072830(param_1 + 0xd8000000 >> 0xd);
        iVar5 = iVar4;
        if (iVar6 < 0) {
          func_0x0c06b0e8(3,0x2c77ef82);
          func_0x0c06b0e8(3,0x2c77efa2);
          iVar5 = 0;
        }
        bVar1 = iStack_44 == 0;
        uVar9 = param_1;
        iStack_44 = iVar4;
      } while (bVar1);
      func_0x0c06b0e8(3,0x2c77efc6);
LAB_0c45fa9a:
      func_0x0c0bc978();
      func_0x0c070790(piVar3);
      return iVar5;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c77ee93);
  }
  return 0;
}


