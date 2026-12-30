// FUN_0c251504 @ 0xc251504  (thumb)

int FUN_0c251504(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  int unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int iVar8;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      param_2 = param_2 + param_3;
    }
    if (in_ZR == '\0') {
      *(int *)(unaff_r4 + 0x5c) = param_2;
    }
    if (in_ZR != '\0') {
      *(int *)(unaff_r4 + 0x5c) = param_3;
    }
    uVar5 = *(int *)(unaff_r4 + 0x60) + unaff_r11;
    *(uint *)(unaff_r4 + 0x60) = uVar5;
    if (in_r12 <= uVar5) {
      return unaff_r5;
    }
    iVar8 = unaff_r4 + uVar5;
    uVar4 = (uint)*(byte *)(iVar8 + 0x68);
    uVar1 = *(undefined1 *)(unaff_r8 + ((int)uVar4 >> 4));
    *(byte *)(unaff_r7 + 0xc) = *(byte *)(iVar8 + 0x68);
    *(undefined1 *)(unaff_r7 + 0xd) = uVar1;
    bVar2 = *(byte *)(unaff_r8 + (uVar4 & 0xf));
    cVar3 = *(char *)(unaff_r10 + uVar4);
    *(byte *)(unaff_r7 + 0xe) = bVar2;
    if (cVar3 == '\x02') {
      if ((in_r12 <= uVar5 + 1) ||
         (((uVar5 + 3 <= in_r12 &&
           (*(char *)(unaff_r10 + (uint)*(byte *)(uVar5 + 1 + unaff_r4 + 0x68)) == '\x03')) &&
          (*(char *)(unaff_r10 + (uint)*(byte *)(iVar8 + 0x6a)) == '\x04')))) goto LAB_0c2514ac;
      iVar7 = 0;
      uVar6 = 1;
LAB_0c2514b8:
      if ((uVar4 == 10) ||
         ((uVar4 = *(int *)(unaff_r4 + 0x5c) + uVar6, uVar4 < 0x4d &&
          (((uVar4 != 0x4c || (in_r12 <= uVar5 + 1)) ||
           ((uVar5 + 3 <= in_r12 &&
            ((*(char *)(unaff_r10 + (uint)*(byte *)(uVar5 + 1 + unaff_r4 + 0x68)) == '\x03' &&
             (*(char *)(unaff_r10 + (uint)*(byte *)(iVar8 + 0x6a)) == '\x04')))))))))) {
        unaff_r11 = 1;
      }
      else {
        iVar7 = 2;
        *(undefined4 *)(unaff_r7 + 0xc) = 0xa0d3d;
        uVar6 = 3;
        unaff_r11 = 0;
      }
    }
    else {
      if (cVar3 != '\x03') {
        if (cVar3 == '\x01') {
          iVar7 = 0;
          uVar6 = 1;
          goto LAB_0c2514b8;
        }
LAB_0c2514ac:
        *(undefined1 *)(unaff_r7 + 0xc) = 0x3d;
        iVar7 = 2;
        uVar6 = 3;
        uVar4 = (uint)bVar2;
        goto LAB_0c2514b8;
      }
      if ((in_r12 < uVar5 + 2) || (*(char *)(unaff_r10 + (uint)*(byte *)(iVar8 + 0x69)) != '\x04'))
      goto LAB_0c2514ac;
      uVar6 = 2;
      *(undefined1 *)(unaff_r7 + 0xd) = 10;
      iVar7 = 1;
      unaff_r11 = uVar6;
    }
    if (unaff_r6 < uVar6) {
      if (unaff_r5 == 0) {
        unaff_r5 = -2;
      }
      return unaff_r5;
    }
    *(uint *)(unaff_r7 + 4) = uVar6;
    param_4 = func_0x0c4c8db0(param_4,unaff_r7 + 0xc);
    param_3 = *(int *)(unaff_r7 + 4);
    in_ZR = *(char *)(iVar7 + unaff_r7 + 0xc) == '\n';
    unaff_r5 = unaff_r5 + param_3;
    param_4 = param_4 + param_3;
    unaff_r6 = unaff_r6 - param_3;
    if ((bool)in_ZR) {
      param_3 = 0;
    }
    param_2 = *(int *)(unaff_r4 + 0x5c);
    in_r12 = *(uint *)(unaff_r4 + 100);
  } while( true );
}


