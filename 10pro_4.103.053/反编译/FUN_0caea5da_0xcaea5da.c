// FUN_0caea5da @ 0xcaea5da  (thumb)

undefined4 FUN_0caea5da(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  char in_stack_0000037c;
  float *in_stack_00000380;
  float afStack_3c [2];
  
  fVar10 = 0.0;
  afStack_3c[0] = 0.0;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  fStack00000008 = param_3;
  fStack0000000c = param_4;
  fVar7 = (float)FUN_0c56156c(param_3 - param_4);
  fVar8 = (float)FUN_0c56156c(param_4 - in_stack_00000010);
  fVar9 = (float)FUN_0c56156c(in_stack_00000010 - in_stack_00000014);
  fVar9 = fVar7 + fVar8 + fVar9;
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    iVar3 = (int)(char)(in_stack_0000037c + -1);
    iVar2 = 0;
    iVar4 = 0;
    cVar5 = '\0';
    puVar6 = (undefined4 *)(&stack0x00000034 + iVar3 * 4);
    fVar7 = fVar10;
    for (; -1 < iVar3; iVar3 = (int)(char)((char)iVar3 + -1)) {
      uVar1 = FUN_0caea55c(puVar6[-1],puVar6[0x1d],uStack00000000,uStack00000004,fStack00000008,
                           fStack0000000c,in_stack_00000010,in_stack_00000014,in_stack_00000018,
                           in_stack_0000001c,in_stack_00000020,in_stack_00000024,in_stack_00000028,
                           in_stack_0000002c);
      if (((byte)uVar1 & 0xfd) == 1) {
        FUN_0cae9b78();
        fVar7 = fVar7 + afStack_3c[0];
        iVar4 = (int)(char)((char)iVar4 + '\x01');
      }
      else {
        FUN_0cae9c08(uStack00000000,uStack00000004,fStack00000008,fStack0000000c,in_stack_00000010,
                     in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                     in_stack_00000024,in_stack_00000028,in_stack_0000002c,uVar1,afStack_3c);
        fVar10 = fVar10 + afStack_3c[0];
        iVar2 = (int)(char)((char)iVar2 + '\x01');
      }
      if (afStack_3c[0] != 20.0 && afStack_3c[0] < 20.0 == NAN(afStack_3c[0])) {
        cVar5 = cVar5 + '\x01';
      }
      puVar6 = puVar6 + -1;
    }
    if ((iVar4 != 0) && (iVar2 != 0)) {
      fVar9 = fVar10 / (float)(longlong)iVar2;
      fVar8 = (fVar7 + fVar10) / (float)(longlong)(iVar4 + iVar2);
      fVar7 = fVar7 / (float)(longlong)iVar4;
      goto LAB_0caea690;
    }
  }
  fVar9 = 100000.0;
  cVar5 = '\x1e';
  fVar8 = fVar9;
  fVar7 = fVar9;
LAB_0caea690:
  *in_stack_00000380 = fVar7;
  in_stack_00000380[1] = fVar9;
  in_stack_00000380[2] = fVar8;
  *(char *)(in_stack_00000380 + 3) = cVar5;
  return 0;
}


