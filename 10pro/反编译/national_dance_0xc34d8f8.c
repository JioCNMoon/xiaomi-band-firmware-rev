// national_dance @ 0xc34d8f8  (FUN_0c3a2658)

undefined4 national_dance(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined1 in_CY;
  undefined1 uVar7;
  float fVar8;
  undefined4 *puVar9;
  
  puVar5 = param_4;
  puVar6 = unaff_r5;
  if ((param_1 != 0) &&
     (puVar5 = *(undefined4 **)(param_1 + 0x24), puVar6 = param_4, puVar5 != (undefined4 *)0x0)) {
    func_0x0c130d20(6,0x2cb6e230);
    if (param_3 == 0x30a) {
      func_0x0c130d20(6,0x2cb6e27c,0x30a);
    }
    else {
      if (param_3 != 0xa7f) {
        func_0x0c130d20(3,0x2cb6e294,0x2cd0b220);
        return 0xffffffea;
      }
      *param_4 = 0x12;
      func_0x0c130d20(6,0x2cb6e258);
    }
    return 0;
  }
  uVar7 = 1;
  func_0x0c124180(0x2cb6dfdc,0x628);
  do {
    if ((bool)in_CY && !(bool)uVar7) {
      if (puVar5 != (undefined4 *)0x40) goto LAB_0c34de58;
LAB_0c34ddc6:
      puVar6 = (undefined4 *)((uint)(puVar6 + unaff_r4 / (uint)unaff_r5[10]) & 0xffff);
    }
    else {
      if ((puVar5 == (undefined4 *)0x2) || (puVar5 == (undefined4 *)0x4)) goto LAB_0c34ddc6;
LAB_0c34de58:
      func_0x0c130d20(3,0x2cb6e184,0x2cd0b230);
    }
LAB_0c34ddd4:
    do {
      puVar9 = unaff_r5;
      unaff_r9 = unaff_r9 + 1;
      unaff_r5 = puVar9 + 0xe;
      if (unaff_r9 == unaff_r10) {
        bVar4 = *(byte *)(unaff_r6 + 0xa5e);
        if (*(char *)(unaff_r8 + 0x35) == '\0') {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = *(uint *)(unaff_r8 + 0x28);
        }
        if ((*(char *)(unaff_r8 + 0x6d) != '\0') && (*(uint *)(unaff_r8 + 0x60) <= uVar3)) {
          uVar3 = *(uint *)(unaff_r8 + 0x60);
        }
        if ((*(char *)(unaff_r8 + 0xa5) != '\0') && (*(uint *)(unaff_r8 + 0x98) <= uVar3)) {
          uVar3 = *(uint *)(unaff_r8 + 0x98);
        }
        if ((*(char *)(unaff_r8 + 0xdd) != '\0') && (*(uint *)(unaff_r8 + 0xd0) <= uVar3)) {
          uVar3 = *(uint *)(unaff_r8 + 0xd0);
        }
        *(uint *)(unaff_r6 + 0xa4c) = uVar3;
        if (1 < bVar4) {
          func_0x0c34ec44(0x88,0,0);
          uVar1 = func_0x0c34ebb0(0x88);
          func_0x0c130d20(6,0x2cb6e344,uVar1);
          bVar4 = *(byte *)(unaff_r6 + 0xa5e);
        }
        if ((bVar4 == 1) && (*(char *)(unaff_r8 + 0xdd) != '\0')) {
          func_0x0c34ec44(0x88,0);
          uVar1 = func_0x0c34ebb0(0x88);
          func_0x0c130d20(6,0x2cb6e360,uVar1);
        }
        puVar5 = (undefined4 *)(uint)*(ushort *)(unaff_r6 + 0xa58);
        if (puVar6 == (undefined4 *)0x0) {
          if (puVar5 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1;
            goto LAB_0c34dce4;
          }
        }
        else {
          if (puVar5 == (undefined4 *)0x0) {
LAB_0c34dce4:
            func_0x0c350710(puVar5);
            func_0x0c351d24();
            if (*(char *)(unaff_r8 + 0x35) != '\0') {
              fVar8 = 1e+06 / (float)*(uint *)(unaff_r8 + 0x28);
              func_0x0c3506a0(2,(uint)(0.0 < fVar8) * (int)fVar8 & 0xffff);
            }
            if (*(char *)(unaff_r8 + 0x6d) != '\0') {
              fVar8 = 1e+06 / (float)*(uint *)(unaff_r8 + 0x60);
              func_0x0c3506a0(0x40,(uint)(0.0 < fVar8) * (int)fVar8 & 0xffff);
            }
            if (*(char *)(unaff_r8 + 0xa5) != '\0') {
              fVar8 = 1e+06 / (float)*(uint *)(unaff_r8 + 0x98);
              func_0x0c3506a0(4,(uint)(0.0 < fVar8) * (int)fVar8 & 0xffff);
            }
            if (*(char *)(unaff_r8 + 0xdd) != '\0') {
              fVar8 = 1e+06 / (float)*(uint *)(unaff_r8 + 0xd0);
              func_0x0c3506a0(8,(uint)(0.0 < fVar8) * (int)fVar8 & 0xffff);
            }
            if (puVar6 == (undefined4 *)0x0) {
              func_0x0c351f64(*(undefined4 *)(unaff_r6 + 0xa54));
              piVar2 = *(int **)(*(int *)(unaff_r8 + 0x140) + 0x18);
              (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r8 + 0x140) + 4),2,0)
              ;
              func_0x0c14a59c(0,unaff_r8 + 0x118,&UNK_0c40deed);
            }
            else {
              func_0x0c34f1a4(puVar6);
              func_0x0c351f64(*(undefined4 *)(unaff_r6 + 0xa54));
              piVar2 = *(int **)(*(int *)(unaff_r8 + 0x140) + 0x18);
              (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r8 + 0x140) + 4),2,6)
              ;
              func_0x0c14a5d4(0,unaff_r8 + 0x118);
            }
            goto LAB_0c34dcbe;
          }
          if (puVar6 != puVar5) {
            func_0x0c34f1a4(puVar6);
          }
        }
        func_0x0c351f64(*(undefined4 *)(unaff_r6 + 0xa54));
LAB_0c34dcbe:
        uVar1 = func_0x0c130d20(6,0x2cb6e37c,puVar6);
        *(short *)(unaff_r6 + 0xa58) = (short)puVar6;
        return uVar1;
      }
    } while (*(char *)((int)puVar9 + 0x6d) == '\0');
    puVar5 = (undefined4 *)*unaff_r9;
    in_CY = (undefined4 *)0x7 < puVar5;
    uVar7 = puVar5 == (undefined4 *)0x8;
    if ((bool)uVar7) {
      puVar6 = (undefined4 *)(unaff_r4 / (uint)puVar9[0x18] + (int)puVar6 & 0xffff);
      goto LAB_0c34ddd4;
    }
  } while( true );
}


