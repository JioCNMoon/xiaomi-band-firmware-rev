// FUN_0c6ec2a0 @ 0xc6ec2a0  (thumb)

void FUN_0c6ec2a0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (iRam20109a8c != 0) {
    piVar1 = (int *)func_0x0c597308(iRam20109a8c);
    while (piVar1 != (int *)0x0) {
      if ((piVar1[1] == param_2 && *piVar1 == param_1) && (piVar1[2] == param_3)) {
        iVar2 = FUN_0c6ec224();
        (**(code **)(iVar2 + 8))(piVar1);
        FUN_0c8a2068(piVar1);
        func_0x0c597188(iRam20109a8c,piVar1);
        (*(code *)0x1c066089)(piVar1);
        return;
      }
      piVar1 = (int *)func_0x0c597628(iRam20109a8c);
    }
  }
  return;
}


