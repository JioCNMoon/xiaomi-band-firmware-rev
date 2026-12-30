// FUN_0c5d2cb4 @ 0xc5d2cb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d2cb4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  char unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
LAB_0c5d29ce:
  func_0x0c4c8770(param_1,param_2);
  FUN_0c9884ec(*unaff_r8,0x2cbf5608);
  func_0x0c4c83f0(unaff_r4[-1]);
  func_0x0c4c83f0(unaff_r4[-1]);
  puVar2 = unaff_r4;
  do {
    unaff_r5 = unaff_r5 + '\x01';
    uVar1 = FUN_0c988474();
    unaff_r4 = puVar2 + 1;
    *puVar2 = uVar1;
    func_0x0c4c8628(uVar1,0x70);
    switch(unaff_r5) {
    case '\0':
      goto code_r0x0c5d2c44;
    case '\x01':
      func_0x0c4c9188(unaff_r8[1],1,0x2a,0x148);
      func_0x0c4c8500(*puVar2,0x7fff,0);
      uVar1 = *puVar2;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar2,0x10);
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(*puVar2,0);
      FUN_0c9884ec(unaff_r8[1],0x2cbf5520);
      break;
    case '\x02':
      func_0x0c4c9188(unaff_r8[2],1,0xb6,0x148);
      func_0x0c4c8500(*puVar2,0x7fff,0);
      uVar1 = *puVar2;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar2,0x10);
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(*puVar2,0);
      FUN_0c9884ec(unaff_r8[2],_FUN_0c5d2cc8);
      break;
    case '\x03':
      func_0x0c4c9188(unaff_r8[3],1,0x2a,200);
      func_0x0c4c8500(*puVar2,0x7fff,0);
      uVar1 = *puVar2;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar2,0x10);
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(*puVar2,0);
      FUN_0c9884ec(unaff_r8[3],0x2cbf5578);
      break;
    case '\x04':
      func_0x0c4c9188(unaff_r8[4],1,0xb6,0x48);
      func_0x0c4c8500(*puVar2,0x7fff,0);
      uVar1 = *puVar2;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar2,0x10);
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(*puVar2,0);
      FUN_0c9884ec(unaff_r8[4],0x2cbf55a8);
      break;
    default:
      func_0x0c4c9188(unaff_r8[5],1,0xb6,200);
      func_0x0c4c8500(*puVar2,0x7fff,0);
      uVar1 = *puVar2;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar2,0x10);
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(*puVar2,0);
      FUN_0c9884ec(unaff_r8[5],0x2cbf55d8);
      func_0x0c4c83f0(unaff_r8[5],&UNK_0c691fdd,2,unaff_r5);
      func_0x0c4c83f0(unaff_r8[5],&UNK_0c691fdd,8,unaff_r5);
      return;
    }
    func_0x0c4c83f0(*puVar2);
    func_0x0c4c83f0(*puVar2);
    puVar2 = unaff_r4;
  } while( true );
code_r0x0c5d2c44:
  func_0x0c4c9188(*unaff_r8,1,0x2a,0x48);
  func_0x0c4c8500(*puVar2,0x7fff,0);
  uVar1 = *puVar2;
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(*puVar2,0x10);
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 4),0);
  param_1 = *puVar2;
  param_2 = 0;
  goto LAB_0c5d29ce;
}


