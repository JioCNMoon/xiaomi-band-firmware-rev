// FUN_0c096950 @ 0xc096950  (thumb)

void FUN_0c096950(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  cVar1 = (char)piVar5[1];
  if (cVar1 == '\x02') {
    iVar2 = func_0x0c0c7f30(piVar5 + 0x1f);
    if (iVar2 == 0) goto LAB_0c096974;
    uVar4 = 0x2e9;
    uVar3 = 0x2cb35d68;
  }
  else {
    if (cVar1 == '\x03') {
      iVar2 = func_0x0c0c7b68(piVar5 + 0x1f);
      if (iVar2 != 0) {
        FUN_0c0a9fa0(3,0x2cb35ccc,0x2ef,0x2cce0e4c,0x2cb35dac,iVar2);
        FUN_0c09a7c8(iVar2);
      }
      goto LAB_0c096974;
    }
    if (cVar1 != '\x01') {
      FUN_0c0a9fa0(3,0x2cb35ccc,0x2f4,0x2cce0e4c,0x2cb35d10,cVar1);
      goto LAB_0c096974;
    }
    iVar2 = func_0x0c0c7708(piVar5 + 0x1f);
    if (iVar2 == 0) goto LAB_0c096974;
    uVar4 = 0x2e3;
    uVar3 = 0x2cb35d2c;
  }
  FUN_0c0a9fa0(3,0x2cb35ccc,uVar4,0x2cce0e4c,uVar3,iVar2);
  FUN_0c09a7c8(iVar2);
LAB_0c096974:
  *(undefined1 *)(piVar5 + 1) = 0;
  uVar3 = FUN_0c0a9e18(*piVar5 + 0xc);
  FUN_0c0a9e84(*piVar5 + 0xc,piVar5,uVar3);
  return;
}


