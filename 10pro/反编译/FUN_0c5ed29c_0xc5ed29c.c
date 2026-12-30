// FUN_0c5ed29c @ 0xc5ed29c  (thumb)

void FUN_0c5ed29c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0c130d20(7,0x2cbfaa88,0x2cbfc1cc,0x2cd43ef8);
  iVar1 = FUN_0c12aa44(0x200de500,0x200,param_1,&uStack_c);
  if (iVar1 < 1) goto LAB_0c5ed2fe;
  switch(uRam200de4e8) {
  case 0:
    uVar4 = 1;
    do {
      if (((1 << (uVar4 & 0xff) & uRam200de4e4) != 0) &&
         (pcVar3 = *(code **)(uVar4 * 4 + 0x200de4ec), pcVar3 != (code *)0x0)) {
        (*pcVar3)(0x200de500,iVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 5);
    break;
  case 1:
    iVar2 = uRam200de4e4 << 0x1e;
    pcVar3 = pcRam200de4f0;
    goto joined_r0x0c5ed352;
  case 2:
    iVar2 = uRam200de4e4 << 0x1d;
    pcVar3 = pcRam200de4f4;
joined_r0x0c5ed352:
    if (iVar2 < 0) {
joined_r0x0c5ed2ea:
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(0x200de500,iVar1);
      }
    }
    break;
  case 3:
    iVar2 = uRam200de4e4 << 0x1c;
    pcVar3 = pcRam200de4f8;
    goto joined_r0x0c5ed2e6;
  case 4:
    iVar2 = uRam200de4e4 << 0x1b;
    pcVar3 = pcRam200de4fc;
joined_r0x0c5ed2e6:
    if (-1 < iVar2) break;
    goto joined_r0x0c5ed2ea;
  }
  FUN_0c130d20(6,0x2cc099cc,0x2cbfc1cc,0x200de500);
LAB_0c5ed2fe:
  FUN_0c130d20(7,0x2cbfaa98,0x2cbfc1cc,0x2cd43ef8);
  return;
}


