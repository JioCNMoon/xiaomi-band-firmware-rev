//  @ 0xc402dcc  (thumb)

undefined4
FUN_0c402dcc(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar5;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  int in_r12;
  undefined4 in_cr2;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_24;
  
  uVar6 = CONCAT44(param_3,param_2);
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + 0x1d4);
  uVar4 = *(undefined4 *)(param_3 + 0x78);
  if (unaff_r6 != 0) goto LAB_0c402e4c;
  coprocessor_loadlong(0xc,in_cr2,in_r12 + 0x1d4);
  register0x00000054 = (BADSPACEBASE *)auStack_38;
  unaff_r8 = param_3 - 1;
  uVar5 = 0;
  while( true ) {
    if (unaff_r8 <= (int)(uVar5 & 0xffff)) break;
    puVar3 = (undefined4 *)(param_2 + ((uVar5 & 0xffff) + 1) * 4);
    puVar3[-1] = *puVar3;
    uVar5 = uVar5 + 1;
  }
  *(undefined4 *)(param_2 + param_3 * 4 + -4) = param_1;
  uStack_34 = param_5;
  uStack_24 = uVar4;
  uVar6 = func_0x0c486028();
  unaff_r7 = param_4 + 2;
  uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),*param_4,param_4[1]);
  uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
  unaff_r9 = 1;
  unaff_r11 = (undefined4 *)(param_2 + unaff_r8 * 4);
  do {
    unaff_r11 = unaff_r11 + -1;
    uVar4 = *unaff_r11;
    uVar2 = unaff_r7[1];
    *(undefined4 *)((int)register0x00000054 + 8) = *unaff_r7;
    *(undefined4 *)((int)register0x00000054 + 0xc) = uVar2;
    uVar7 = func_0x0c486028(uVar4);
    uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + 8),
                            *(undefined4 *)((int)register0x00000054 + 0xc));
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    unaff_r9 = unaff_r9 + 1 & 0xffff;
    unaff_r6 = param_2;
    unaff_r7 = unaff_r7 + 2;
    unaff_r10 = param_3;
LAB_0c402e4c:
    param_3 = unaff_r10;
    param_2 = unaff_r6;
  } while (param_3 != unaff_r9);
  uVar1 = **(ushort **)((int)register0x00000054 + 0x38);
  uVar5 = (uint)uVar1;
  if ((int)uVar5 < unaff_r8) {
    uVar7 = func_0x0c486028(*(undefined4 *)(param_2 + (unaff_r8 - uVar5) * 4));
    uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                            *(undefined4 *)(*(int *)((int)register0x00000054 + 4) + uVar5 * 8),
                            ((undefined4 *)(*(int *)((int)register0x00000054 + 4) + uVar5 * 8))[1]);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    **(short **)((int)register0x00000054 + 0x38) = uVar1 + 1;
  }
  uVar4 = func_0x0c4866c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  return uVar4;
}


