// FUN_0c3df9dc @ 0xc3df9dc  (thumb)

void FUN_0c3df9dc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_stack_00000000;
  
  FUN_0c3df4c0(1,0x2cc1ac3c,0x2cc1ac24,0x177,*in_stack_00000000,in_stack_00000000[1]);
  FUN_0c3a0924(param_1);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x20);
  uVar3 = FUN_0c3a1168(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3df2f0(3,0x2cc1ac70,0x2cc1ac24,0x17c);
    uVar3 = 0x2cc1ab9c;
  }
  else {
    if ((*in_stack_00000000 == 0) ||
       (iVar4 = func_0x0c597140(*in_stack_00000000,0x2ccef414), iVar4 == 0)) {
      uVar3 = 0x182;
      uVar6 = 0x2cc1acac;
    }
    else {
      if (in_stack_00000000[1] != 0) {
        *(undefined1 *)(puVar2 + 2) = 1;
        iVar4 = in_stack_00000000[3];
        puVar2[1] = puVar1;
        puVar2[4] = iVar4;
        puVar2[5] = in_stack_00000000[4];
        puVar2[3] = in_stack_00000000[2];
        iVar4 = func_0x0c5975d8();
        puVar2[7] = iVar4;
        uVar3 = FUN_0ca57fd4(iVar4 + 1);
        iVar5 = in_stack_00000000[1];
        puVar2[6] = uVar3;
        func_0x0c595e30(uVar3,iVar5,iVar4);
        *(undefined1 *)(puVar2[6] + puVar2[7]) = 0;
        iVar4 = func_0x0c597140(in_stack_00000000[1],0x2ccef414);
        if (iVar4 == 0) {
          iVar4 = *in_stack_00000000;
          *(undefined1 *)(puVar2 + 2) = 5;
          uVar6 = *puVar1;
          uVar3 = FUN_0ca4e878(iVar4);
          iVar4 = FUN_0c283940(uVar6,uVar3,0xc3df3f9,puVar2);
        }
        else {
          uVar6 = *puVar1;
          uVar3 = FUN_0ca4e878(*in_stack_00000000);
          iVar4 = FUN_0c2837ec(uVar6,uVar3,puVar2 + 6,0xc3df3f9,puVar2);
        }
        if (iVar4 == 0) {
          return;
        }
        FUN_0c3df2f0(3,0x2cc1abe8,0x2cc1ac24,0x1a1,0x2cc1ad0c);
        FUN_0c3df314(iVar4,param_1,in_stack_00000000[2],in_stack_00000000[3],in_stack_00000000[4],
                     0x2cc1ad0c,puVar2);
        return;
      }
      uVar3 = 0x188;
      uVar6 = 0x2cc1acdc;
    }
    FUN_0c3df2f0(3,uVar6,0x2cc1ac24,uVar3);
    uVar3 = 0x2cce1184;
  }
  FUN_0c3df314(0xca,param_1,in_stack_00000000[2],in_stack_00000000[3],in_stack_00000000[4],uVar3,
               puVar2);
  return;
}


