/* ampersand @ 0xc017d30 */

void ampersand(int param_1,int param_2,uint param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int iVar12;
  int unaff_r7;
  int iVar13;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  byte bVar14;
  short *psVar15;
  short *in_lr;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  int iStack0000000c;
  short sStack0000001c;
  short sStack0000002a;
  short sStack00000038;
  uint in_stack_0000003c;
  
code_r0x0c017d30:
  uVar16 = CONCAT44(param_2,param_1);
  iVar9 = param_1 * unaff_r6 + unaff_r10;
  sStack0000001c = *(short *)(param_1 * unaff_r11 + unaff_r10 + 0xb4) - *(short *)(iVar9 + 0xb6);
  iVar13 = param_1 * unaff_r7 + unaff_r10;
  sStack0000002a = *(short *)(iVar9 + 0xb4) - *(short *)(iVar13 + 0xb6);
  sStack00000038 =
       *(short *)(iVar13 + 0xb4) - *(short *)(param_1 * (unaff_r11 + -3) + unaff_r10 + 0xb6);
  psVar15 = in_lr;
  goto code_r0x0c017a4e;
code_r0x0c017a12:
  psVar15 = in_lr;
  switch((char)unaff_r5) {
  case '\x02':
  default:
code_r0x0c017a4e:
    param_1 = (int)uVar16;
    in_lr = psVar15 + 1;
    unaff_r5 = unaff_r5 + 1;
    sVar4 = (short)((ulonglong)uVar16 >> 0x20) + *psVar15;
    sVar5 = (short)param_3 + psVar15[7];
    param_2 = (int)sVar4;
    uVar16 = CONCAT44(param_2,param_1);
    sVar6 = psVar15[0xe] + (short)in_r12;
    param_3 = (uint)sVar5;
    in_r12 = (uint)sVar6;
    if (unaff_r5 != 7) goto code_r0x0c017a12;
    sVar6 = sVar6 / 7;
    iVar13 = 0;
    iStack0000000c = (int)sVar6;
    iVar11 = 0;
    iVar9 = 0;
    iVar12 = 0;
    iVar10 = 0;
    bVar14 = 0;
    do {
      sVar1 = param_4[7] - sVar5 / 7;
      sVar3 = *param_4 - sVar4 / 7;
      sVar2 = param_4[0xe] - sVar6;
      bVar14 = bVar14 + 1;
      iVar10 = (int)sVar3 * (int)sVar3 + iVar10;
      iVar9 = (int)sVar1 * (int)sVar3 + iVar9;
      iVar13 = (int)sVar2 * (int)sVar3 + iVar13;
      in_r12 = (uint)bVar14;
      iVar12 = (int)sVar1 * (int)sVar1 + iVar12;
      iVar11 = (int)sVar2 * (int)sVar2 + iVar11;
      param_4 = param_4 + 1;
    } while (in_r12 != 7);
    uVar18 = func_0x0c0293f0(iVar9);
    uVar8 = func_0x0c0295b8((float)(longlong)iVar12 * (float)(longlong)iVar10);
    uVar16 = func_0x0c029508(uVar8);
    uVar19 = func_0x0c0293f0(iVar13);
    unaff_r5 = (int)((ulonglong)uVar19 >> 0x20);
    uVar8 = func_0x0c0295b8((float)(longlong)iVar11 * (float)(longlong)iVar10);
    uVar17 = func_0x0c029508(uVar8);
    uStack00000000 = (undefined4)uVar16;
    uStack00000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    unaff_r10 = unaff_r11 * 0x28 + unaff_r10;
    unaff_r7 = (int)((ulonglong)uVar17 >> 0x20);
    unaff_r6 = (int)uVar17;
    uVar16 = func_0x0c029490((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack00000000,
                             uStack00000004);
    func_0x0c0295b0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,uRam0c017d28);
    uVar7 = func_0x0c0293e0();
    *(undefined1 *)(unaff_r10 + 0xab) = uVar7;
    uVar16 = func_0x0c029490((int)uVar19,unaff_r5,unaff_r6,unaff_r7);
    func_0x0c0295b0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,uRam0c017d28);
    uVar7 = func_0x0c0293e0();
    *(undefined1 *)(unaff_r10 + 0xac) = uVar7;
    param_3 = *puRam0c017d24 ^ in_stack_0000003c;
    param_4 = (short *)0x0;
    if (param_3 == 0) {
      return;
    }
    in_lr = (short *)0xc017b81;
    uVar16 = func_0x0c029548();
  case '\x01':
    psVar15 = in_lr;
    goto code_r0x0c017a4e;
  case '\x03':
    goto code_r0x0c017a4e;
  case '\x04':
    goto code_r0x0c017a4e;
  case '\x05':
    goto code_r0x0c017a4e;
  case '\x06':
    goto code_r0x0c017d30;
  }
}

