/* time_is_fine @ 0xc9ee224 */

undefined4 time_is_fine(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int in_stack_000000e0;
  undefined4 in_stack_00000390;
  int in_stack_000003f0;
  
  uVar5 = param_4 + param_3;
  if (uVar5 < 0xdd) {
    *(char *)(param_4 + 7) = (char)unaff_r5 + (char)param_3;
    uVar5 = unaff_r6 + in_stack_000000e0;
    *(undefined1 *)(*(byte *)(in_stack_000003f0 + 0x17) + 0xe) = 0xcc;
    *(undefined4 *)(uVar5 + 0x5c) = unaff_r5;
    iVar1 = func_0x0c6093fc(uVar5,1,in_stack_00000390);
    if (0 < iVar1) {
      iVar1 = func_0x0c6093fc(uVar5,2);
      if (iVar1 != 5) {
        uVar2 = func_0x0c60b92c(uVar5,2,uRam0c9ee334);
        return uVar2;
      }
      puVar3 = (uint *)func_0x0c60b104(uVar5,0x74,1);
      func_0x0c60a13c(uVar5,uRam0c9ee33c,uRam0c9ee338);
      func_0x0c60aa70(uVar5,0xfffffffe);
      func_0x0c60938c(uVar5,1);
      uVar4 = func_0x0c60c6b4(uVar5,uRam0c9ee33c);
      puVar3[0x18] = uVar4;
      puVar3[0x19] = 0xfffffffe;
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 0x1c) = 0;
      puVar3[0x1a] = 0xfffffffe;
      puVar3[0x1b] = 0xfffffffe;
      *puVar3 = uVar5;
      func_0x0ca00e94(puVar3 + 2);
      uVar4 = uRam0c9ee344;
      puVar3[3] = uRam0c9ee340;
      puVar3[7] = uVar4;
      puVar3[2] = (uint)puVar3;
      func_0x0c60917c(uVar5,1,0xffffffff);
      func_0x0c609110(uVar5,0xfffffffe);
      func_0x0c60917c(uVar5,1);
      func_0x0c9edfa0(uVar5);
      func_0x0c609110(uVar5,0xfffffffe);
      return 1;
    }
  }
  uVar2 = func_0x0c60b92c(uVar5,1,uRam0c9ee348);
  return uVar2;
}

