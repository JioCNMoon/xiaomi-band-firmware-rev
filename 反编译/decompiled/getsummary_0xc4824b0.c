/* getsummary @ 0xc4824b0 */

/* WARNING: Instruction at (ram,0x0c4824b2) overlaps instruction at (ram,0x0c4824b0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getsummary(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int iVar3;
  int unaff_r9;
  undefined4 *unaff_r10;
  
code_r0x0c4824b4:
  func_0x0c4c8774(unaff_r10[3],_DAT_0c4824fc,param_3);
  puVar2 = unaff_r4;
  iVar3 = unaff_r9;
  do {
    func_0x0c4c7b6c(puVar2[-1],0);
    func_0x0c4c7b6c(puVar2[-1],0x66,0x20);
    func_0x0c4c8444(puVar2[-1],uRam0c4824e8,7,unaff_r5);
    unaff_r5 = unaff_r5 + 1;
    unaff_r9 = iVar3 + 0x8c;
    uVar1 = func_0x0c4c8234();
    unaff_r4 = puVar2 + 1;
    *puVar2 = uVar1;
    func_0x0c4c867c(uVar1,0x70);
    if (unaff_r5 < 2) {
      func_0x0c4c91dc(*puVar2,1,unaff_r9,0x48);
    }
    else if (unaff_r5 < 4) {
      func_0x0c4c91dc(*puVar2,1,iVar3 + -0x8c,200);
    }
    else {
      func_0x0c4c91dc(*puVar2,1,iVar3 + -0x1a4,0x148);
    }
    func_0x0c4c8554(*puVar2,0x7fff,0);
    uVar1 = *puVar2;
    func_0x0c4c8a14(uVar1,0);
    func_0x0c4c7cb4(uVar1,0);
    func_0x0c4c80f4(uVar1,0);
    func_0x0c4c9414(uVar1,0);
    func_0x0c4c9204(*puVar2,0x10);
    func_0x0c4c9204(*puVar2,0x2000);
    func_0x0c4c844c(*puVar2,0x19,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8d0c(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c87c4(*puVar2,0);
    param_3 = 0;
    puVar2 = unaff_r4;
    iVar3 = unaff_r9;
    switch(unaff_r5 & 0xff) {
    case 0:
      func_0x0c4c8774(*unaff_r10,uRam0c4824f8,0);
      break;
    case 1:
      func_0x0c4c8774(unaff_r10[1],uRam0c4824f4,0);
      break;
    case 2:
      func_0x0c4c8774(unaff_r10[2],uRam0c4824f0,0);
      break;
    default:
      goto code_r0x0c4824b4;
    case 4:
      func_0x0c4c8774(unaff_r10[4],uRam0c4824ec,0);
      break;
    case 5:
      func_0x0c4c8774(unaff_r10[5],uRam0c4824e4,0);
      func_0x0c4c7b6c(unaff_r10[5],0);
      func_0x0c4c7b6c(unaff_r10[5],0x66,0x20);
      func_0x0c4c8444(unaff_r10[5],uRam0c4824e8,7,5);
      return;
    }
  } while( true );
}

