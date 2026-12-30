// FUN_0c8242b8 @ 0xc8242b8  (thumb)

void FUN_0c8242b8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  FUN_0c2239dc();
  FUN_0c21b874(param_1,0);
  piVar1 = (int *)FUN_0c21df64(param_1);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0x2cc9f068;
    FUN_0c85475c(3,0x2cc960e0,0x2cb81714,0xb6,0x2cc9f068,0x2cc9f030,0x2cb343d8,0x2cc9f018);
    FUN_0c124180(0x2cc9eed8,0xb6,0);
LAB_0c8243d6:
    piVar1 = (int *)0x2cc9f0bc;
    pcVar5 = (code *)0xb8;
    FUN_0c85475c(3,0x2cc960e0,0x2cb81714,0xb8,0x2cc9f0bc,0x2cc9f030,0x2cb343d8,0x2cc9f0a8);
    FUN_0c124180(0x2cc9eed8,0xb8,iVar2);
  }
  else {
    iVar2 = FUN_0c83f490();
    if (iVar2 == 0) goto LAB_0c8243d6;
    (**(code **)(*piVar1 + 0x10))(piVar1);
    iVar4 = *piVar1;
    if (*(code **)(iVar4 + 0x94) == (code *)&UNK_0c8d7215) {
      iVar3 = piVar1[0x18];
    }
    else {
      iVar3 = (**(code **)(iVar4 + 0x94))(piVar1);
      iVar4 = *piVar1;
    }
    if (*(char *)(iVar3 + 0x24) != '\0') {
      (**(code **)(iVar4 + 0x14))(piVar1);
      FUN_0c21ced0(*(int *)(iVar2 + 4) + 0x18c);
      FUN_0c85475c(1,0x2cc9f174,0x2cb81714,0xce);
      return;
    }
    if (*(code **)(iVar4 + 0x6c) == (code *)&UNK_0c898889) {
      iVar3 = piVar1[0x1b];
    }
    else {
      iVar3 = (**(code **)(iVar4 + 0x6c))(piVar1);
      iVar4 = *piVar1;
    }
    if (*(code **)(iVar4 + 0x28) == (code *)&UNK_0c898879) {
      iVar4 = piVar1[0x19];
    }
    else {
      iVar4 = (**(code **)(iVar4 + 0x28))(piVar1);
    }
    FUN_0c86211c(iVar3,*(undefined4 *)(iVar4 + 0x18),0);
    FUN_0c85475c(2,0x2cc9f0fc,0x2cb81714,0xc2,*(int *)(iVar2 + 4) + 0x18c);
    FUN_0c21ced0(*(int *)(iVar2 + 4) + 0x18c);
    FUN_0c85475c(2,0x2cc9f128,0x2cb81714,0xc4);
    iVar2 = *piVar1;
    if (*(code **)(iVar2 + 0x68) == (code *)&UNK_0c8d71f5) {
      piVar1[0x16] = 2;
    }
    else {
      (**(code **)(iVar2 + 0x68))(piVar1,2);
      iVar2 = *piVar1;
    }
    (**(code **)(iVar2 + 0x90))(piVar1,1);
    FUN_0c85475c(1,0x2cc9f150,0x2cb81714,200);
    pcVar5 = *(code **)(*piVar1 + 0x28);
    if (pcVar5 == (code *)&UNK_0c898879) {
      iVar2 = piVar1[0x19];
      goto LAB_0c82437c;
    }
  }
  iVar2 = (*pcVar5)(piVar1);
LAB_0c82437c:
  FUN_0c851ac4(iVar2);
  return;
}


