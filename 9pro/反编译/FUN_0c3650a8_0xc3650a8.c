//  @ 0xc3650a8  (thumb)

undefined4 FUN_0c3650a8(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int unaff_r5;
  int *piVar7;
  int *piVar8;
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
  
  uVar1 = *(ushort *)(param_4 + 0x36);
  piStack_12c = (int *)0x0;
  piStack_128 = (int *)0x0;
  uStack_154 = 6;
  uStack_138 = 0x1f;
  piStack_134 = (int *)0x0;
  piStack_124 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_8c = (int *)0x0;
  piStack_130 = (int *)0x0;
  iVar5 = unaff_r5;
  if (unaff_r5 != 0) goto LAB_0c36510c;
  uVar6 = 0x7c4;
  uVar4 = 0x2c626395;
  while( true ) {
    func_0x0c064b8a(uVar4,uVar6,0);
    iVar5 = extraout_r1;
LAB_0c36510c:
    piStack_124 = (int *)iVar5;
    func_0x0c09cea0(auStack_68);
    piVar3 = piStack_128;
    piVar2 = piStack_12c;
    if (piStack_12c != (int *)0x0) {
      func_0x0c090b8c(piStack_12c);
      FUN_0c35e5e0(3,0x2c711c90,0x2c711c7f,0x40a);
      return 0;
    }
    func_0x0c09986c(auStack_158);
    if (piVar3 != (int *)0x0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711c7f,0x40f);
    uVar6 = 0x40f;
    uVar4 = 0x2c71199a;
  }
  *piVar3 = (int)auStack_180;
  piVar3[1] = 5;
  uStack_184 = 1;
  while( true ) {
    piStack_128 = piVar2;
    uStack_138 = 0x20;
    piStack_134 = piVar2;
    piStack_124 = piVar2;
    piStack_a0 = piVar2;
    piStack_8c = piVar2;
    piStack_130 = piVar2;
    uStack_154 = 6;
    piStack_12c = piVar2;
    if ((piVar3[6] == 0) || (*piVar3 == 0)) break;
    piStack_128 = piVar3;
    func_0x0c09cea0(auStack_68);
    piVar7 = piStack_12c;
    if ((int)piStack_12c < 0) goto LAB_0c3651ca;
    for (piVar8 = (int *)0x0; piVar8 != piVar7; piVar8 = (int *)((int)piVar8 + 1)) {
      iVar5 = (*param_2)(*piVar3 + (int)piVar8 * 8,unaff_r5,param_2 + uVar1,
                         param_1 - ((int)param_2 - (uint)uVar1));
      if (iVar5 == 0) {
        uStack_184 = 0;
        break;
      }
    }
    func_0x0c09986c(auStack_158);
    if (piVar7 == (int *)0x0) {
      uStack_154 = 6;
      uStack_138 = 0x21;
      piStack_134 = piVar7;
      piStack_124 = piVar7;
      piStack_a0 = piVar7;
      piStack_8c = piVar7;
      piStack_130 = piVar7;
      piStack_12c = piVar7;
      piStack_128 = piVar3;
      func_0x0c09cea0(auStack_68);
      func_0x0c09986c(auStack_158);
      return uStack_184;
    }
  }
  piVar7 = (int *)0xffffffea;
LAB_0c3651ca:
  func_0x0c068494(piVar7);
  FUN_0c35e5e0(3,0x2c711d57,0x2c711c7f,0x419);
  func_0x0c09986c(auStack_158);
  uStack_154 = 6;
  uStack_138 = 0x21;
  piStack_12c = (int *)0x0;
  piStack_134 = (int *)0x0;
  piStack_124 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_8c = (int *)0x0;
  piStack_130 = (int *)0x0;
  piStack_128 = piVar3;
  func_0x0c09cea0(auStack_68);
  func_0x0c09986c(auStack_158);
  return 0;
}


