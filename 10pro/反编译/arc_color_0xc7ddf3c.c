// arc_color @ 0xc7ddf3c  (FUN_0c3a2658)

void arc_color(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *unaff_r6;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 0x2cc969c0;
    pcVar4 = (code *)0x10d;
    func_0x0c85475c(3,0x2cc960e0,0x2cc9698c,0x10d,0x2cc969c0,0x2cc96998,0x2cb343d8,0x2cc96114);
    func_0x0c124180(0x2cc9683c,0x10d,0);
LAB_0c7ddfd0:
    (*pcVar4)(param_2);
    iVar2 = *param_2;
  }
  else {
    iVar1 = func_0x0c7a1f1c(param_1,0x2cc8d270);
    if (*(int *)(iVar1 + 0x14) != 0) {
      return;
    }
    unaff_r6 = (undefined4 *)func_0x0c689664(0x8c);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c7ddf9e;
    iVar2 = *param_2;
    pcVar4 = *(code **)(iVar2 + 0x28);
    if (pcVar4 != (code *)&UNK_0c898879) goto LAB_0c7ddfd0;
  }
  unaff_r6[1] = 0;
  unaff_r6[2] = 0;
  *unaff_r6 = 0x2cda6a44;
  unaff_r6[3] = unaff_r6 + 3;
  unaff_r6[4] = unaff_r6 + 3;
  unaff_r6[5] = 0;
  unaff_r6[0x22] = param_2;
  iVar2 = (**(code **)(iVar2 + 0x3c))(param_2);
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  unaff_r6[1] = iVar2 + 8;
  unaff_r6[2] = uVar3;
  **(undefined4 **)(iVar2 + 0xc) = unaff_r6 + 1;
  *(undefined4 **)(iVar2 + 0xc) = unaff_r6 + 1;
LAB_0c7ddf9e:
  *(undefined4 **)(iVar1 + 0x14) = unaff_r6;
  return;
}


