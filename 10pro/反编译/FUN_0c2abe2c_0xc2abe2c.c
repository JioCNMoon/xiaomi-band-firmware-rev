// FUN_0c2abe2c @ 0xc2abe2c  (thumb)

void FUN_0c2abe2c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar12;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar13;
  char cVar14;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c,*(code **)param_1[1],param_4);
  param_1[0x72] = (int)puVar3;
  *puVar3 = &UNK_0c36bdfd;
  uVar9 = (uint)*(byte *)(param_1 + 10);
  if (uVar9 < 4) {
    if (1 < uVar9) {
      if (param_1[9] != 3) goto LAB_0c2abe5c;
      goto LAB_0c2abe6e;
    }
    if (uVar9 != 1) goto LAB_0c2abea4;
    if (param_1[9] != 1) goto LAB_0c2abe5c;
    uVar9 = (uint)*(byte *)((int)param_1 + 0x29);
    puVar10 = (undefined4 *)(uVar9 - 1);
    uVar1 = (undefined1)unaff_r5;
    uVar2 = (undefined2)unaff_r5;
    cVar14 = (char)((uint)unaff_r4 >> 0x18);
    puVar5 = puVar3;
    switch(puVar10) {
    case (undefined4 *)0x0:
FUN_0c36bfde:
      FUN_0c130d20(puVar5,0x2cb71640,0x2cb71484,0x2cb7163c,param_1);
      do {
        if (cVar14 == '\x10') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 != 4) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            param_4 = *puVar5;
            puVar5 = (undefined4 *)0x4;
            puVar10 = (undefined4 *)0x2cb7163c;
            uVar9 = 0x2cb71484;
FUN_0c36c01c:
            FUN_0c130d20(puVar5,0x2cb71640,uVar9,puVar10,param_4);
            goto code_r0x0c36b71a;
          }
          *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x48) = uVar1;
        }
        else {
code_r0x0c36b71a:
          if (cVar14 == '\x11') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x49) = uVar1;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\x12') {
            iVar4 = FUN_0c12afd0(&stack0xffffffec,1,4,puVar3);
            if (iVar4 == 4) {
              *(int *)(*(int *)(unaff_r6 + 8) + 0x58) = unaff_r6;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar5);
          }
          if (cVar14 == '\x13') {
            iVar4 = FUN_0c12afd0(&stack0xffffffec,1,4,puVar3);
            if (iVar4 == 4) {
              *(int *)(*(int *)(unaff_r6 + 8) + 0x5c) = unaff_r6;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
FUN_0c36c02c:
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar5);
          }
          if (cVar14 == '\x14') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x60) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\x1c') {
            iVar4 = FUN_0c12afd0(&stack0xfffffff0,1,8,puVar3);
            if (iVar4 == 8) {
              iVar4 = *(int *)(unaff_r6 + 8);
              *(undefined4 *)(iVar4 + 0x30) = unaff_r7;
              *(undefined4 *)(iVar4 + 0x34) = unaff_r8;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8,*puVar5);
          }
          if (cVar14 == '\x1d') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x74) = uVar1;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\x1e') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x76) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\x1f') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x78) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == ' ') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x7a) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '!') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x7c) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\"') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x7e) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '#') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x80) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '$') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x82) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '%') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x84) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '&') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x86) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '\'') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x88) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '(') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x8a) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == ')') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x8c) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '*') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x8e) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '+') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x90) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == ',') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x92) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          puVar10 = puVar3;
          if (cVar14 == '-') {
FUN_0c36bec4:
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar10);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x94) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '.') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x96) = uVar2;
              goto code_r0x0c36b67c;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
          }
          if (cVar14 == '/') {
            iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
            if (iVar4 == 4) {
              iVar4 = *(int *)(unaff_r6 + 8);
              *(undefined4 *)(iVar4 + 0x50) = unaff_r5;
              *(undefined4 *)(iVar4 + 0x54) = 0;
            }
            else {
              puVar5 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
            }
          }
        }
code_r0x0c36b67c:
        while( true ) {
          iVar4 = FUN_0c12afd0(&stack0xffffffe7,1,1,puVar3);
          if (iVar4 != 1) {
            iVar4 = FUN_0c12ba08(puVar3);
            if (iVar4 == 0) {
              puVar5 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(4,0x2cb71628,0x2cb71484,*puVar5);
            }
            else {
              FUN_0c130d20(6,0x2cb71618,0x2cb71484);
            }
            FUN_0c12aea0(puVar3);
            FUN_0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(unaff_r6 + 4));
            return;
          }
          if (cVar14 != '\x01') break;
          iVar4 = FUN_0c12afd0(&stack0xfffffff0,1,8,puVar3);
          if (iVar4 != 8) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8,*puVar5);
            break;
          }
          puVar5 = *(undefined4 **)(unaff_r6 + 8);
          *puVar5 = unaff_r7;
          puVar5[1] = unaff_r8;
        }
        if (cVar14 == '\x02') {
          iVar4 = FUN_0c12afd0(&stack0xffffffec,1,4,puVar3);
          if (iVar4 == 4) {
            *(int *)(*(int *)(unaff_r6 + 8) + 8) = unaff_r6;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar5);
        }
        if (cVar14 == '\x03') {
          iVar4 = FUN_0c12afd0(&stack0xffffffec,1,4,puVar3);
          if (iVar4 == 4) {
            *(int *)(*(int *)(unaff_r6 + 8) + 0xc) = unaff_r6;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar5);
        }
        if (cVar14 == '\x04') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x10) = uVar1;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x05') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x12) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x15') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x14) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x16') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x16) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x17') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x18) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x18') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x1a) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x19') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x1c) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x1a') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x1e) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x1b') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x20) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x06') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x22) = uVar1;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\a') {
          iVar4 = FUN_0c12afd0(&stack0xffffffec,1,4,puVar3);
          if (iVar4 == 4) {
            *(int *)(*(int *)(unaff_r6 + 8) + 0x24) = unaff_r6;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar5);
        }
        if (cVar14 == '\b') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x28) = unaff_r5;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\t') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x38) = uVar1;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
FUN_0c36bf30:
        }
        if (cVar14 == '\n') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0x39) = uVar1;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\v') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x3c) = unaff_r5;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\f') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x40) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\r') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x42) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x0e') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 == 4) {
            *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x44) = uVar2;
            goto code_r0x0c36b67c;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar5);
        }
        if (cVar14 == '\x0f') {
          iVar4 = FUN_0c12afd0(&stack0xffffffe8,1,4,puVar3);
          if (iVar4 != 4) {
            param_1 = (int *)FUN_0c1245bc();
            param_1 = (int *)*param_1;
            puVar5 = (undefined4 *)0x4;
            goto FUN_0c36bfde;
          }
          *(undefined2 *)(*(int *)(unaff_r6 + 8) + 0x46) = uVar2;
          goto code_r0x0c36b67c;
        }
      } while( true );
    case (undefined4 *)0x1:
    case (undefined4 *)0x5:
    case (undefined4 *)0x6:
    case (undefined4 *)0x7:
    case (undefined4 *)0x8:
    case (undefined4 *)0x9:
    case (undefined4 *)0xa:
    case (undefined4 *)0xb:
    case (undefined4 *)0xc:
    case (undefined4 *)0xd:
    case (undefined4 *)0xe:
      goto FUN_0c36bf30;
    case (undefined4 *)0x2:
    case (undefined4 *)0x4:
      goto FUN_0c36bec4;
    case (undefined4 *)0x3:
      goto FUN_0c36c02c;
    case (undefined4 *)0xf:
      goto FUN_0c36c01c;
    }
  }
  else {
    if (uVar9 - 4 < 2) {
      if (param_1[9] != 4) goto LAB_0c2abe5c;
    }
    else {
LAB_0c2abea4:
      if (param_1[9] < 1) {
LAB_0c2abe5c:
        *(undefined4 *)(*param_1 + 0x14) = 10;
        (**(code **)*param_1)(param_1);
        uVar9 = (uint)*(byte *)(param_1 + 10);
      }
    }
LAB_0c2abe6e:
    uVar6 = (uint)*(byte *)((int)param_1 + 0x29);
    switch(uVar6) {
    case 1:
      param_1[0x1e] = 1;
      if ((uVar9 & 0xfd) == 1) {
        puVar3[1] = &UNK_0c36be09;
        if (1 < param_1[9]) {
          iVar4 = 0x54;
          iVar7 = 1;
          do {
            iVar7 = iVar7 + 1;
            *(undefined4 *)(param_1[0x36] + iVar4 + 0x30) = 0;
            iVar4 = iVar4 + 0x54;
          } while (iVar7 < param_1[9]);
        }
        goto LAB_0c2abed2;
      }
      if (uVar9 == 2) {
        puVar3[1] = &UNK_0c36acfd;
        iVar13 = param_1[0x72];
        iVar4 = (**(code **)param_1[1])(param_1,1,0xc00);
        iVar7 = 0;
        iVar12 = 0x8000;
        iVar8 = 0;
        *(int *)(iVar13 + 0x18) = iVar4;
        piVar11 = (int *)(iVar4 + -4);
        do {
          piVar11[1] = iVar8;
          iVar8 = iVar8 + 0x4c8b;
          piVar11[0x101] = iVar7;
          piVar11[0x201] = iVar12;
          iVar7 = iVar7 + 0x9646;
          iVar12 = iVar12 + 0x1d2f;
          piVar11 = piVar11 + 1;
        } while (iVar8 != 0x4c8b00);
        goto LAB_0c2abed2;
      }
      break;
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      iVar4 = *(int *)(uVar6 * 4 + 0x2ccfc940);
      param_1[0x1e] = iVar4;
      if (uVar9 == 3) {
        iVar4 = FUN_0c2bab4c();
        if (iVar4 == 0) {
          puVar3[1] = &UNK_0c36a7ad;
          FUN_0c2aa6fc(param_1);
        }
        else {
          puVar3[1] = &UNK_0c37ab6d;
        }
        goto LAB_0c2abed2;
      }
      if (uVar9 == 1) {
        puVar3[1] = &UNK_0c36aecd;
        goto LAB_0c2abed2;
      }
      if (uVar9 == 2) {
        if ((((*(int *)(uVar6 * 4 + 0x2ccfca0c) != 0) || (*(int *)(uVar6 * 4 + 0x2ccfc9c8) != 1)) ||
            (*(int *)(uVar6 * 4 + 0x2ccfc984) != 2)) || (iVar4 != 3)) {
          puVar3[1] = &UNK_0c36b101;
          goto LAB_0c2abed2;
        }
        goto code_r0x0c2abfc0;
      }
      break;
    default:
      if (uVar6 == uVar9) {
        param_1[0x1e] = param_1[9];
        puVar3[1] = &UNK_0c36ad91;
        goto LAB_0c2abed2;
      }
      break;
    case 4:
      param_1[0x1e] = 4;
      if (uVar9 == 5) {
        puVar3[1] = &UNK_0c36b3cd;
        FUN_0c2aa6fc(param_1);
        goto LAB_0c2abed2;
      }
      if (uVar9 == 4) {
code_r0x0c2abfc0:
        puVar3[1] = &UNK_0c36ad91;
        goto LAB_0c2abed2;
      }
      break;
    case 0x10:
      param_1[0x1e] = 3;
      if ((char)param_1[0x16] == '\0') {
        if (uVar9 == 3) {
          iVar4 = FUN_0c2bab5c();
          if (iVar4 == 0) {
            puVar3[1] = &UNK_0c36b4bd;
            FUN_0c2aa6fc(param_1);
          }
          else {
            puVar3[1] = &UNK_0c37ab79;
          }
          goto LAB_0c2abed2;
        }
        if (uVar9 == 1) {
          puVar3[1] = &UNK_0c36bbf9;
          goto LAB_0c2abed2;
        }
        if (uVar9 == 2) {
          puVar3[1] = &UNK_0c36b909;
          goto LAB_0c2abed2;
        }
      }
      else {
        if (uVar9 == 3) {
          puVar3[1] = &UNK_0c36b6b9;
          FUN_0c2aa6fc(param_1);
          goto LAB_0c2abed2;
        }
        if (uVar9 == 1) {
          puVar3[1] = &UNK_0c36bcd9;
          goto LAB_0c2abed2;
        }
        if (uVar9 == 2) {
          puVar3[1] = &UNK_0c36ba39;
          goto LAB_0c2abed2;
        }
      }
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x1b;
  (**(code **)*param_1)(param_1);
LAB_0c2abed2:
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  param_1[0x1f] = 1;
  return;
}


