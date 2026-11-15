// SeApi_crack_sector_upper_layer @ 0xc1b7342  (thumb)

void SeApi_crack_sector_upper_layer(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_r3;
  int unaff_r4;
  uint *puVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint *puVar8;
  undefined4 unaff_r10;
  undefined8 uVar9;
  int iStack00000004;
  undefined4 uStack00000008;
  
  do {
    iStack00000004 = in_r3;
    uStack00000008 = unaff_r10;
    func_0x0c19a874();
    func_0x0c1903e8(unaff_r6);
    do {
      func_0x0c1903e8(unaff_r8);
      while( true ) {
        while( true ) {
          unaff_r6 = unaff_r4 + 0x1c;
          iVar1 = func_0x0c1903a4(unaff_r6);
          if (iVar1 != 0) {
            return;
          }
          unaff_r8 = unaff_r4 + 0x2c;
          iVar1 = func_0x0c1903a4(unaff_r8);
          if (iVar1 != 0) {
            return;
          }
          func_0x0c1903b4(unaff_r7 + 4,unaff_r6);
          puVar7 = (uint *)unaff_r7[5];
          func_0x0c1903b4(unaff_r7 + 6,unaff_r8);
          puVar8 = (uint *)unaff_r7[7];
          if (((char)unaff_r7[4] != '\0') && ((char)unaff_r7[6] != '\0')) break;
          iVar1 = func_0x0c190382(unaff_r6);
          unaff_r7[3] = iVar1;
          func_0x0c190382(unaff_r8);
          func_0x0c06b0e8(4,0x2c67bea3);
        }
        uVar4 = *puVar7;
        uVar6 = puVar7[1];
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        if (uVar3 <= uVar6 && (uint)(uVar4 <= uVar2) <= uVar3 - uVar6) break;
        if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)(uVar2 <= uVar4)) goto LAB_0c1b72c2;
        uVar5 = uVar2 - uVar4;
        uVar4 = (uVar3 - uVar6) - (uint)(uVar2 < uVar4);
        if (uVar4 == 0 && (20000 < uVar5) <= uVar4) goto LAB_0c1b72c2;
        func_0x0c1903e8(unaff_r6,uVar3,uVar5,uVar4 - (20000 >= uVar5));
      }
    } while (uVar6 - uVar3 != (uint)(uVar4 < uVar2) ||
             (uVar6 - uVar3) - (uint)(uVar4 < uVar2) < (uint)(20000 < uVar4 - uVar2));
LAB_0c1b72c2:
    uVar9 = func_0x0c486a24(uVar2,uVar3,1000,0);
    unaff_r10 = (undefined4)uVar9;
    uVar2 = puVar8[2];
    unaff_r7[3] = (int)((ulonglong)uVar9 >> 0x20);
    iVar1 = func_0x0c414394((float)uVar2,puVar7[2],puVar7[3],puVar7[4],
                            **(undefined4 **)(unaff_r4 + 0x10),*(undefined4 **)(unaff_r4 + 0x10),
                            unaff_r10,unaff_r7[3]);
    if (iVar1 != 2) {
      unaff_r7[2] = iVar1;
      func_0x0c06b0e8(3,0x2c67be72);
      iVar1 = unaff_r7[2];
    }
    *unaff_r7 = iVar1;
    uVar9 = func_0x0c18c7c4();
    *(undefined8 *)(unaff_r7 + 1) = uVar9;
    func_0x0c486028(puVar7[4]);
    func_0x0c486028(puVar7[3]);
    func_0x0c486028(puVar7[2]);
    in_r3 = unaff_r7[2];
  } while( true );
}


