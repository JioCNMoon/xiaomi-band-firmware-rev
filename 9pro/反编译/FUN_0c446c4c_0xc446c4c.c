//  @ 0xc446c4c  (thumb)

void FUN_0c446c4c(float param_1)

{
  bool bVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  float fVar2;
  float fVar4;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 in_stack_0000006c;
  float in_stack_00000070;
  undefined2 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  float in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  float in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  float in_stack_000000b4;
  undefined8 uVar3;
  
  func_0x0c4349c0(&stack0x00000068);
  in_stack_00000050 = *unaff_r5;
  in_stack_00000054 = unaff_r5[1];
  in_stack_00000058 = 0xbf800000;
  in_stack_0000005c = 0xbf800000;
  in_stack_00000060 = 0xbf800000;
  in_stack_00000064 = func_0x0c4868f8(unaff_r5[4],unaff_r5[5]);
  in_stack_00000070 = param_1 / 100.0;
  in_stack_0000006c = 1;
  uVar3 = func_0x0c4052e0(*(undefined4 *)(unaff_r4 + 0x100),&stack0x00000050);
  fVar2 = (float)uVar3;
  in_stack_00000078 = *unaff_r5;
  in_stack_0000007c = unaff_r5[1];
  fVar4 = *(float *)(unaff_r4 + 0x208);
  bVar1 = fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4));
  in_stack_000000a0 =
       (float)((uint)(fVar2 != fVar4 && bVar1) * (int)fVar2 +
              (uint)(fVar2 == fVar4 || !bVar1) * (int)fVar4);
  in_stack_00000094 = *(float *)(unaff_r4 + 0x1fc);
  in_stack_00000080 = *(undefined4 *)(unaff_r4 + 0x1e8);
  in_stack_00000084 = *(undefined4 *)(unaff_r4 + 0x1ec);
  in_stack_00000088 = *(undefined4 *)(unaff_r4 + 0x1f0);
  in_stack_0000008c = *(undefined4 *)(unaff_r4 + 500);
  in_stack_00000090 = *(undefined4 *)(unaff_r4 + 0x1f8);
  in_stack_000000ac = *(undefined4 *)(unaff_r4 + 0x214);
  in_stack_000000a8 = *(undefined4 *)(unaff_r4 + 0x210);
  in_stack_000000b0 = *(undefined4 *)(unaff_r4 + 0x218);
  in_stack_0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  in_stack_00000098 = *(undefined4 *)(unaff_r4 + 0x200);
  if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
    in_stack_000000a8 = 0;
    in_stack_00000094 = 0.0;
  }
  in_stack_000000b4 = in_stack_000000a0;
  func_0x0c18788a(unaff_r4 + 0x18);
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1f8));
  func_0x0c486028(in_stack_00000090);
  func_0x0c486028(in_stack_00000094);
  func_0x0c486028((int)((ulonglong)uVar3 >> 0x20));
  func_0x0c486028(in_stack_0000009c);
  func_0x0c486028(in_stack_00000098);
  func_0x0c486028(in_stack_000000a0);
  func_0x0c18b3e0(1,0x2c6786fb,0x2c7709fc,*unaff_r5);
  func_0x0c18788a(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
  *unaff_r7 = in_stack_00000078;
  unaff_r7[1] = in_stack_0000007c;
  unaff_r7[2] = in_stack_00000080;
  unaff_r7[3] = in_stack_00000084;
  unaff_r7[4] = in_stack_00000088;
  unaff_r7[5] = in_stack_0000008c;
  unaff_r7[6] = in_stack_00000090;
  unaff_r7[7] = in_stack_00000094;
  unaff_r7[8] = in_stack_00000098;
  unaff_r7[9] = in_stack_0000009c;
  unaff_r7[10] = in_stack_000000a0;
  unaff_r7[0xb] = in_stack_000000a4;
  unaff_r7[0xc] = in_stack_000000a8;
  unaff_r7[0xd] = in_stack_000000ac;
  unaff_r7[0xe] = in_stack_000000b0;
  unaff_r7[0xf] = in_stack_000000b4;
  return;
}


