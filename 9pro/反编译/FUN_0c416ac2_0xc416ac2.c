//  @ 0xc416ac2  (thumb)

undefined4 FUN_0c416ac2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar3;
  float fVar4;
  undefined8 unaff_d8;
  float fVar5;
  float unaff_s18;
  
  fVar4 = (float)unaff_d8;
  fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((param_4 == 0) && (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
    if (*(char *)(unaff_r4 + 0xe) == '\0') {
      *(char *)(unaff_r4 + 0xe) = (char)param_1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
    }
    uVar2 = 1;
LAB_0c41624a:
    *(undefined1 *)((int)unaff_r5 + 0x19) = uVar2;
LAB_0c4169fa:
    if (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar1 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar1 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar1)
      goto LAB_0c416c10;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c416bf8;
      }
    }
    else {
LAB_0c416bf8:
      uVar1 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar1 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar1)
      goto LAB_0c416c10;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c416c10;
  }
  else {
    uVar1 = unaff_r5[0xe];
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar1);
    if (uVar3 <= unaff_r7 && (uint)(unaff_r6 <= uVar1 + 35000) <= uVar3 - unaff_r7)
    goto LAB_0c4169fa;
    uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar1);
    if ((unaff_r7 <= uVar3 && (uint)(uVar1 + 20000 <= unaff_r6) <= unaff_r7 - uVar3) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if ((((*(char *)(unaff_r4 + 0x10) == '\x01') && (param_1 == 1)) &&
        (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
       (((fVar4 < 19.0 == NAN(fVar4) && (3 < *(ushort *)(unaff_r4 + 0x5e8))) &&
        (*(char *)((int)unaff_r5 + 0x1b) != '\x03')))) {
      *(char *)(unaff_r5 + 0x12) = (char)param_1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar2 = 0;
      goto LAB_0c41624a;
    }
    if (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) goto LAB_0c416a06;
  }
  if (*(char *)(unaff_r4 + 0xd) != '\0') {
    return 0;
  }
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    return 0;
  }
  if (*(char *)(unaff_r4 + 0xf) != '\0') {
    return 0;
  }
  *(undefined1 *)((int)unaff_r5 + 0x19) = 2;
  *(undefined1 *)(unaff_r4 + 0xd) = 2;
  func_0x0c486a24();
  func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar1 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar1 < unaff_r7 || unaff_r7 - uVar1 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((unaff_s18 == 600.0 || unaff_s18 < 600.0 != NAN(unaff_s18)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar1 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar1 || uVar1 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


