//  @ 0xc416210  (thumb)

undefined4 FUN_0c416210(undefined4 param_1,undefined1 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar4;
  byte in_CY;
  float fVar5;
  undefined8 unaff_d8;
  float fVar6;
  float unaff_s18;
  
  fVar5 = (float)unaff_d8;
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (unaff_r7 < param_3 || param_3 - unaff_r7 < (uint)in_CY) {
    if (*(char *)(unaff_r4 + 0xe) == '\0') {
      *(undefined1 *)(unaff_r4 + 0xe) = param_2;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
    }
LAB_0c416248:
    uVar3 = 1;
LAB_0c41624a:
    *(undefined1 *)((int)unaff_r5 + 0x19) = uVar3;
LAB_0c4169fa:
    if (fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6))) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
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
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
      goto LAB_0c416c10;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c416c10;
  }
  else {
    cVar1 = *(char *)(unaff_r4 + 0xf);
    if (cVar1 != '\0') {
      if (((cVar1 != '\x01') || (*(char *)(unaff_r4 + 0x10) != '\0')) ||
         (1 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) goto LAB_0c416b02;
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    if ((*(char *)(unaff_r4 + 0x10) == '\x01') && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
    {
      if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
         ((short)(*(short *)(unaff_r4 + 0x5c6) +
                 *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
      }
      else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15)) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
      goto LAB_0c4169fa;
    }
LAB_0c416b02:
    uVar2 = unaff_r5[0xe];
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar2);
    if (uVar4 <= unaff_r7 && (uint)(unaff_r6 <= uVar2 + 35000) <= uVar4 - unaff_r7)
    goto LAB_0c4169fa;
    uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar2);
    if ((unaff_r7 <= uVar4 && (uint)(uVar2 + 20000 <= unaff_r6) <= unaff_r7 - uVar4) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar5 < 19.0 == NAN(fVar5) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar3 = 0;
      goto LAB_0c41624a;
    }
    if (fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6))) goto LAB_0c416a06;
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
     (uVar2 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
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
    uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


