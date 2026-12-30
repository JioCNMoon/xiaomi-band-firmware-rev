// FUN_0c39394c @ 0xc39394c  (thumb)

void FUN_0c39394c(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int *unaff_r4;
  int unaff_r7;
  int *piVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_1 != 2) {
      *(undefined1 *)((int)unaff_r4 + 0x5ae) = param_4;
      unaff_r4[0x167] = unaff_r4[0x169] + unaff_r4[0x167] + unaff_r4[0x168];
      goto LAB_0c39396c;
    }
    unaff_r4[0x167] = unaff_r4[0x167] + unaff_r4[0x168];
  }
  *(undefined1 *)((int)unaff_r4 + 0x5ae) = param_4;
  do {
    if (param_1 - 1 < 3) {
      *(undefined1 *)(unaff_r4 + 0x172) = *(undefined1 *)((int)unaff_r4 + param_1 + 0x5b2);
      if (param_1 == 1) {
        cVar1 = '\x01';
        if (unaff_r4[0x168] != 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c141fe0(1,unaff_r7 + 8);
          cVar1 = *(char *)((int)unaff_r4 + 0x5c9);
          unaff_r4[0x168] = *(int *)(unaff_r7 + 8) - unaff_r4[0x168];
          if (cVar1 == '\x02') goto LAB_0c393ad8;
        }
        goto LAB_0c393a08;
      }
LAB_0c393ad8:
      if (unaff_r4[0x169] != 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        FUN_0c141fe0(1,unaff_r7 + 8);
        cVar1 = *(char *)((int)unaff_r4 + 0x5c9);
        unaff_r4[0x169] = *(int *)(unaff_r7 + 8) - unaff_r4[0x169];
        goto LAB_0c393a08;
      }
      cVar3 = (char)unaff_r4[0x172];
      *(undefined1 *)((int)unaff_r4 + 0x5c9) = 3;
      if (cVar3 != '\x01') goto LAB_0c393a16;
LAB_0c393af0:
      FUN_0c387494(unaff_r4 + 0x60);
    }
    else {
      cVar1 = '\0';
      *(undefined1 *)(unaff_r4 + 0x172) = *(undefined1 *)((int)unaff_r4 + 0x5b2);
LAB_0c393a08:
      cVar3 = (char)unaff_r4[0x172];
      *(char *)((int)unaff_r4 + 0x5c9) = cVar1 + '\x01';
      if (cVar3 == '\x01') goto LAB_0c393af0;
LAB_0c393a16:
      if (cVar3 == '\x02') {
        FUN_0c388ecc(unaff_r4 + 0x92);
      }
      else if (cVar3 == '\0') {
        FUN_0c39180c();
      }
      else {
        FUN_0c3934d4();
      }
    }
    func_0x0c4c8980(unaff_r7 + 8,0,0x128);
    iVar2 = *unaff_r4;
    if (*(code **)(iVar2 + 0x20) == (code *)&UNK_0c452419) {
      cVar1 = (char)unaff_r4[0x172];
      *(undefined1 *)(unaff_r4 + 0x172) = 3;
      if (cVar1 == '\x01') {
        piVar4 = unaff_r4 + 0x60;
        *(undefined1 *)(unaff_r7 + 7) =
             *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(unaff_r4[0x60] + -0xc) + 0x118) + 7);
        FUN_0c36741c((int)unaff_r4 + *(int *)(iVar2 + -0xc) + 0x30,unaff_r7 + 7);
        FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,
                     *(int *)((int)piVar4 + *(int *)(unaff_r4[0x60] + -0xc) + 0xc0) + 1,
                     *(ushort *)((int)piVar4 + *(int *)(unaff_r4[0x60] + -0xc) + 0x96) - 1);
        LE_Transmit_Power_Reporting(piVar4,unaff_r7 + 8);
      }
      else if (cVar1 == '\x02') {
        piVar4 = unaff_r4 + 0x92;
        *(undefined1 *)(unaff_r7 + 7) =
             *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(unaff_r4[0x92] + -0xc) + 0x118) + 7);
        FUN_0c36741c((int)unaff_r4 + *(int *)(iVar2 + -0xc) + 0x30,unaff_r7 + 7,1);
        FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,
                     *(int *)((int)piVar4 + *(int *)(unaff_r4[0x92] + -0xc) + 0xc0) + 1,
                     *(ushort *)((int)piVar4 + *(int *)(unaff_r4[0x92] + -0xc) + 0x96) - 1);
        FUN_0c387c14(piVar4,unaff_r7 + 8);
        *(short *)(unaff_r4 + 0x16c) = (short)*(undefined4 *)(unaff_r7 + 0xc0);
      }
      else if (cVar1 == '\0') {
        iVar2 = *(int *)(iVar2 + -0xc);
        *(undefined1 *)(unaff_r7 + 7) = *(undefined1 *)(*(int *)((int)unaff_r4 + iVar2 + 0x118) + 7)
        ;
        FUN_0c36741c((int)unaff_r4 + iVar2 + 0x30,unaff_r7 + 7,1);
        iVar2 = *(int *)(*unaff_r4 + -0xc);
        FUN_0c36741c((int)unaff_r4 + iVar2 + 0x30,*(int *)((int)unaff_r4 + iVar2 + 0xc0) + 1,
                     *(ushort *)((int)unaff_r4 + iVar2 + 0x96) - 1);
        Write_Hold_Mode_Activity();
      }
    }
    else {
      (**(code **)(iVar2 + 0x20))();
    }
    param_1 = (uint)*(byte *)((int)unaff_r4 + 0x5c9);
  } while (param_1 < 3);
LAB_0c39396c:
  FUN_0c3934d4();
  FUN_0c366bd4((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30);
  iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  FUN_0c110524(*(undefined4 *)(iVar2 + 0x34),iVar2,unaff_r4[0x170],unaff_r4[0x171]);
  FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,unaff_r4 + 0x165,0x26);
  FUN_0c366bd4((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30);
  *(uint *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xd8) =
       *(uint *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xd8) & 0xff000000 |
       unaff_r4[0x16a] & 0xffffffU;
  FUN_0c38f4f0(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


