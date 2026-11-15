//  @ 0xc3650c4  (thumb)

undefined4 FUN_0c3650c4(undefined4 param_1,int param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int *piVar6;
  int *piVar7;
  undefined4 uStack_184;
  undefined1 auStack_180 [40];
  undefined1 auStack_158 [4];
  undefined1 uStack_154;
  undefined1 uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_a0;
  int *piStack_8c;
  undefined1 auStack_68 [60];
  
  piStack_12c = (int *)0x0;
  piStack_128 = (int *)0x0;
  uStack_154 = 6;
  uStack_138 = 0x1f;
  piStack_134 = (int *)0x0;
  piStack_124 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_8c = (int *)0x0;
  piStack_130 = (int *)0x0;
  iVar4 = param_2;
  if (param_2 != 0) goto LAB_0c36510c;
  uVar5 = 0x7c4;
  uVar3 = 0x2c626395;
  while( true ) {
    func_0x0c064b8a(uVar3,uVar5,0);
    iVar4 = extraout_r1;
LAB_0c36510c:
    piStack_124 = (int *)iVar4;
    func_0x0c09cea0(auStack_68);
    piVar2 = piStack_128;
    piVar1 = piStack_12c;
    if (piStack_12c != (int *)0x0) {
      uVar3 = func_0x0c090b8c(piStack_12c);
      FUN_0c35e5e0(3,0x2c711c90,0x2c711c7f,0x40a,0x2c711c7f,piVar1,uVar3);
      return 0;
    }
    func_0x0c09986c(auStack_158);
    if (piVar2 != (int *)0x0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711c7f,0x40f,0x2c711d38,0x2c711ccf,0x2c5e8ede,0x2c711cc2);
    uVar5 = 0x40f;
    uVar3 = 0x2c71199a;
  }
  *piVar2 = (int)auStack_180;
  piVar2[1] = 5;
  uStack_184 = 1;
  while( true ) {
    piStack_128 = piVar1;
    uStack_138 = 0x20;
    piStack_134 = piVar1;
    piStack_124 = piVar1;
    piStack_a0 = piVar1;
    piStack_8c = piVar1;
    piStack_130 = piVar1;
    uStack_154 = 6;
    piStack_12c = piVar1;
    if ((piVar2[6] == 0) || (*piVar2 == 0)) break;
    piStack_128 = piVar2;
    func_0x0c09cea0(auStack_68);
    piVar6 = piStack_12c;
    if ((int)piStack_12c < 0) goto LAB_0c3651ca;
    for (piVar7 = (int *)0x0; piVar7 != piVar6; piVar7 = (int *)((int)piVar7 + 1)) {
      iVar4 = (*param_4)(*piVar2 + (int)piVar7 * 8,param_2,param_3,param_1);
      if (iVar4 == 0) {
        uStack_184 = 0;
        break;
      }
    }
    func_0x0c09986c(auStack_158);
    if (piVar6 == (int *)0x0) {
      uStack_154 = 6;
      uStack_138 = 0x21;
      piStack_134 = piVar6;
      piStack_124 = piVar6;
      piStack_a0 = piVar6;
      piStack_8c = piVar6;
      piStack_130 = piVar6;
      piStack_12c = piVar6;
      piStack_128 = piVar2;
      func_0x0c09cea0(auStack_68);
      func_0x0c09986c(auStack_158);
      return uStack_184;
    }
  }
  piVar6 = (int *)0xffffffea;
LAB_0c3651ca:
  uVar3 = func_0x0c068494(piVar6);
  FUN_0c35e5e0(3,0x2c711d57,0x2c711c7f,0x419,0x2c711c7f,piVar6,uVar3);
  func_0x0c09986c(auStack_158);
  uStack_154 = 6;
  uStack_138 = 0x21;
  piStack_12c = (int *)0x0;
  piStack_134 = (int *)0x0;
  piStack_124 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_8c = (int *)0x0;
  piStack_130 = (int *)0x0;
  piStack_128 = piVar2;
  func_0x0c09cea0(auStack_68);
  func_0x0c09986c(auStack_158);
  return 0;
}


