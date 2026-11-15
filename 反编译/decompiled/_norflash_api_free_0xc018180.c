/* _norflash_api_free @ 0xc018180 */

int _norflash_api_free(short param_1,short *param_2,uint param_3,undefined2 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  short *extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  short *psVar8;
  short *unaff_r9;
  int in_r12;
  int in_lr;
  undefined8 uVar9;
  undefined8 uVar10;
  short sStack00000012;
  undefined2 uStack00000020;
  uint in_stack_00000024;
  
code_r0x0c018180:
  uVar10 = CONCAT44(unaff_r9,unaff_r8);
  sStack00000012 = (short)unaff_r8 - param_1;
  uStack00000020 = param_4;
LAB_0c017ffc:
  psVar8 = (short *)((ulonglong)uVar10 >> 0x20);
  unaff_r8 = (undefined4)uVar10;
  unaff_r9 = psVar8 + 1;
  uVar10 = CONCAT44(unaff_r9,unaff_r8);
  in_lr = in_lr + 1;
  sVar4 = *psVar8 + (short)in_r12;
  in_r12 = (int)sVar4;
  sVar3 = psVar8[7] + (short)param_3;
  param_3 = (uint)sVar3;
  if (in_lr != 7) goto code_r0x0c017fd6;
  iVar6 = 0;
  sVar4 = sVar4 / 7;
  unaff_r4 = 0;
  unaff_r6 = 0;
  in_r12 = (int)sVar4;
  do {
    cVar5 = (char)unaff_r5 + '\x01';
    sVar2 = *param_2 - sVar4;
    unaff_r7 = (uint)(ushort)param_2[7] - (int)(sVar3 / 7);
    unaff_r6 = (int)sVar2 * (int)sVar2 + unaff_r6;
    sVar1 = (short)unaff_r7;
    iVar6 = (int)sVar1 * (int)sVar2 + iVar6;
    unaff_r4 = (int)sVar1 * (int)sVar1 + unaff_r4;
    unaff_r5 = (int)cVar5;
    param_2 = param_2 + 1;
  } while (cVar5 != '\a');
  uVar10 = func_0x0c0293f0(iVar6);
  uVar7 = func_0x0c0295b8((float)(longlong)unaff_r6 * (float)(longlong)unaff_r4);
  uVar9 = func_0x0c029508(uVar7);
  uVar9 = func_0x0c029490((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                          (int)((ulonglong)uVar9 >> 0x20));
  func_0x0c0295b0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,uRam0c0181cc);
  cVar5 = func_0x0c0293e0();
  unaff_r5 = (int)cVar5;
  param_3 = *puRam0c0181c8 ^ in_stack_00000024;
  if (param_3 == 0) {
    return unaff_r5;
  }
  in_lr = 0xc0180a9;
  func_0x0c029548();
  param_2 = extraout_r1;
  goto code_r0x0c0180a8;
code_r0x0c017fd6:
  switch((char)in_lr) {
  case '\x01':
code_r0x0c0180a8:
    break;
  case '\x02':
    break;
  case '\x03':
    break;
  case '\x04':
    break;
  case '\x05':
    goto code_r0x0c01816e;
  case '\x06':
  }
  goto LAB_0c017ffc;
code_r0x0c01816e:
  param_1 = *(short *)(unaff_r6 * 0x28 + unaff_r4 + 0xb6);
  param_4 = *(undefined2 *)(unaff_r7 * 0x28 + unaff_r4 + 0xb8);
  goto code_r0x0c018180;
}

