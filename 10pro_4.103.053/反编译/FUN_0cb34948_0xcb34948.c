// FUN_0cb34948 @ 0xcb34948  (thumb)

undefined4 FUN_0cb34948(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((*(int *)(param_2 + 4) == 0) ||
     (iVar3 = FUN_0cb326a2(0x2014bb78,param_2,*param_1 + 0x38), iVar3 != 0)) {
    if (param_3 == 0) {
      uVar1 = 1;
    }
    else {
      iVar4 = *param_1;
      uVar1 = *(undefined4 *)(iVar4 + 0x38);
      uVar2 = *(undefined4 *)(iVar4 + 0x3c);
      uVar5 = *(undefined4 *)(iVar4 + 0x34);
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 == 200) {
        if (param_1[2] != 0) {
          uStack_14 = *(undefined4 *)(iVar4 + 0x3c);
          uStack_18 = uVar1;
          (*pcRam2014bb7c)(param_1,2,0x2cd1a59c,0x2cd1a5f0,*(undefined4 *)(iVar4 + 0x1c),param_1[1],
                           uVar5,uStack_14,param_1);
          (*(code *)param_1[2])
                    (*(undefined4 *)(*param_1 + 0x1c),(code *)param_1[2],param_1[1],
                     param_1[1] >> 0x1f,uVar5,0,0,&uStack_18,param_1);
        }
      }
      else if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])
                  (*(undefined4 *)(iVar4 + 0x1c),iVar3,param_1[1],param_1[1] >> 0x1f,iVar3,0,0,0,
                   param_1);
      }
      (*pcRam2014bb80)(uRam2014bb78,uVar1,uVar2,0);
      *(undefined4 *)(*param_1 + 0x38) = 0;
      *(undefined4 *)(*param_1 + 0x3c) = 0;
      uVar1 = 1;
    }
  }
  else {
    (*pcRam2014bb80)(uRam2014bb78,*(undefined4 *)(*param_1 + 0x38),*(undefined4 *)(*param_1 + 0x3c),
                     0);
    *(undefined4 *)(*param_1 + 0x38) = 0;
    *(undefined4 *)(*param_1 + 0x3c) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


