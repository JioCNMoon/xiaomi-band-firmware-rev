// FUN_0c26a234 @ 0xc26a234  (thumb)

undefined4 FUN_0c26a234(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  FUN_0c26cae4(0x201033f0,0x50,param_3,param_4,param_4);
  uRam200c9b80 = 0x201033f0;
  uRam200c9b88 = FUN_0c2338b0();
  iVar4 = 0;
  piVar3 = (int *)0x2ccf6a4c;
  iVar2 = 0x2cb472ec;
  do {
    if ((code *)piVar3[1] == (code *)0x0) {
LAB_0c26a26c:
      uVar1 = piVar3[2];
      *(int *)(iVar4 * 4 + 0x2010356c) = iVar2;
      uVar5 = uVar5 | uVar1;
      iVar4 = iVar4 + 1;
    }
    else {
      iVar2 = (*(code *)piVar3[1])(0x200c9b6c);
      if (iVar2 != 0) {
        iVar2 = *piVar3;
        goto LAB_0c26a26c;
      }
    }
    piVar3 = piVar3 + 3;
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar4 * 4 + 0x2010356c) = 0;
      uRam200c9b7c = uVar5;
      return 0x200c9b6c;
    }
  } while( true );
}


