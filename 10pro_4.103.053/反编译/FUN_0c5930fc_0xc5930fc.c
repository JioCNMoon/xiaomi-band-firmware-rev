// FUN_0c5930fc @ 0xc5930fc  (thumb)

undefined4 FUN_0c5930fc(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  
  piVar2 = (int *)((int)param_1 + *(int *)(*param_1 + -0x2c));
  cVar1 = (char)piVar2[0x1ac];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    func_0x0c595e30(piVar2 + 0x2c,param_2,200,param_1,param_1);
    *(undefined1 *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x704) = 5;
    return 0;
  }
  piVar2 = (int *)((int)piVar2 +
                  *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x2c)) + -0xc));
  *(undefined1 *)((int)piVar2 + 0x705) = 0;
  *(undefined1 *)((int)piVar2 + 0x706) = *(undefined1 *)(param_2 + 0x18);
  if ((((char)piVar2[0x1be] == '\x01') || (piVar2[0x1bf] != 0)) || (piVar2[0x1c0] != 0)) {
    *(undefined1 *)((int)piVar2 + 0x706) = 0x20;
  }
  FUN_0c556e64(piVar2 + 1);
  FUN_0ca27eb8(piVar2[2],extraout_r1,piVar2[0x1ba],piVar2[0x1bb],0);
  if (*(code **)(*piVar2 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*piVar2 + 0x44))(piVar2,param_2);
  }
  FUN_0c556e64(piVar2 + 1);
  piVar2[0x1bc] = 0x477fff00;
  *(undefined1 *)(piVar2 + 0x1c1) = 5;
  uVar3 = FUN_0ca27eb8(piVar2[2],2,0,0,2);
  *(undefined8 *)(piVar2 + 0x1ba) = uVar3;
  return 1;
}


