// FUN_0c74b988 @ 0xc74b988  (thumb)

void FUN_0c74b988(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (piRam2010d23c == (int *)0x0) {
      piRam2010d23c = (int *)func_0x0c596910(0x34);
      if (piRam2010d23c == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9fa4,0x2cc8780c,0x2cc52434);
        return;
      }
    }
    piVar1 = piRam2010d23c;
    iVar3 = FUN_0c736724(piRam2010d23c,&UNK_0c74bae5);
    piVar2 = piRam2010d23c;
    piVar1[5] = iVar3;
    iVar3 = piVar2[5];
    iVar3 = (**(code **)(iVar3 + 0x88))(iVar3,0,param_2);
    piVar1 = piRam2010d23c;
    piVar2[6] = iVar3;
    iVar3 = piVar1[5];
    iVar3 = (**(code **)(iVar3 + 0x78))(iVar3,0,param_2);
    piVar2 = piRam2010d23c;
    piVar1[7] = iVar3;
    iVar3 = piVar2[5];
    iVar3 = (**(code **)(iVar3 + 0x8c))(iVar3,0,param_2);
    piVar1 = piRam2010d23c;
    piVar2[8] = iVar3;
    iVar3 = piVar1[5];
    iVar3 = (**(code **)(iVar3 + 0x7c))(iVar3,0,param_2);
    piVar2 = piRam2010d23c;
    piVar1[9] = iVar3;
    iVar3 = piVar2[5];
    iVar3 = (**(code **)(iVar3 + 0x50))(iVar3,0,param_2);
    piVar1 = piRam2010d23c;
    piVar2[10] = iVar3;
    iVar3 = piVar1[5];
    iVar3 = (**(code **)(iVar3 + 0x60))(iVar3,0,param_2);
    piVar2 = piRam2010d23c;
    piVar1[0xb] = iVar3;
    *piVar2 = param_2;
    FUN_0c74b520();
    *(undefined1 *)(piRam2010d23c + 0xc) = 1;
    return;
  }
  return;
}


