/* intact @ 0xc103c30 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int intact(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  
  uVar3 = param_1 + 0xff;
code_r0x0c103c32:
  uVar4 = _DAT_0c103c78;
  *(undefined4 *)(unaff_r5 + 0x34) = 0;
  *(undefined4 *)(unaff_r5 + 0x38) = 0;
  *(uint *)(unaff_r5 + 0x30) = uVar4 & param_4;
  uVar4 = (param_4 << 0xc) >> 0x16;
  if (uVar4 == uVar3) goto code_r0x0c103b8a;
  uVar3 = uRam0c103c7c | uVar4 << 10;
code_r0x0c103b8c:
  unaff_r7[2] = uVar3;
  iVar2 = iRam0c103c70;
  unaff_r7[3] = 0;
  unaff_r7[4] = iVar2;
  unaff_r7[5] = (int)unaff_r7;
  iVar2 = func_0x0c103618();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (iVar2 == 3) {
    unaff_r6 = 1;
  }
  do {
    if ((unaff_r7[0xc] == -1) || (unaff_r7[0xd] == -1)) {
      if (unaff_r6 == 0) {
        unaff_r7[6] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[10] = 0;
        unaff_r7[0xc] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x2f) = 1;
        unaff_r7[0xd] = 1;
        iVar2 = 0;
        do {
          iVar1 = func_0x0c0ffad0();
          if (iVar1 != 0) {
            return iVar1;
          }
          if ((*(char *)((int)unaff_r7 + 0x2f) == '\0') && (iVar1 = func_0x0c10014c(), iVar1 < 0)) {
            if (iVar1 != -2) {
              return iVar1;
            }
            if (unaff_r9 == 0) goto code_r0x0c103ad0;
            iVar1 = func_0x0c0ff0f0();
            if (iVar1 != 0) {
              return iVar1;
            }
            unaff_r7[2] = uRam0c103c74 | (*(byte *)((int)unaff_r7 + 0x4f) + 0x600) * 0x100000;
            unaff_r7[3] = (int)(unaff_r7 + 0x14);
            iVar1 = func_0x0c103618();
            if (iVar1 < 0) {
              return iVar1;
            }
            if (iVar1 == 3) {
              iVar2 = unaff_r9;
            }
          }
          else {
code_r0x0c103ad0:
            unaff_r7[6] = unaff_r7[0xe];
            unaff_r7[7] = unaff_r7[0xf];
            unaff_r7[8] = unaff_r7[0x10];
            unaff_r7[9] = unaff_r7[0x11];
            unaff_r7[10] = unaff_r7[0x12];
            unaff_r7[0xb] = unaff_r7[0x13];
            unaff_r7[0xc] = unaff_r7[0x14];
            unaff_r7[0xd] = unaff_r7[0x15];
          }
        } while ((unaff_r7[0xc] != -1) && (unaff_r7[0xd] != -1));
        if (iVar2 == 0) {
          uVar3 = *(uint *)(unaff_r5 + 0x30) & 0x3ff;
          iVar2 = (int)(char)-(char)uVar3;
          if ((0x1fe < uVar3) && (0 < iVar2)) {
            func_0x0c1241d4(uRam0c103c80,0x12b1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar4 = iVar2 + *(uint *)(unaff_r5 + 0x30);
          uVar3 = uVar4 & 0x3ff;
          if (uVar3 != 0) {
            uVar3 = 1;
          }
          *(uint *)(unaff_r5 + 0x30) = uVar4 & 0x7fffffff | uVar3 << 0x1f;
          return 0;
        }
      }
      unaff_r6 = 0;
      unaff_r7[6] = unaff_r4;
      unaff_r7[7] = unaff_r4;
      unaff_r7[8] = unaff_r4;
      unaff_r7[9] = unaff_r4;
      unaff_r7[0xb] = unaff_r4;
      unaff_r7[10] = unaff_r4;
      unaff_r7[0xc] = unaff_r4;
      *(undefined1 *)((int)unaff_r7 + 0x2f) = 1;
      unaff_r7[0xd] = 1;
    }
    iVar2 = func_0x0c0ffad0();
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)((int)unaff_r7 + 0x2f) == '\0') {
      iVar2 = func_0x0c10014c();
      if (iVar2 < 0) {
        if (iVar2 != -2) {
          return iVar2;
        }
      }
      else {
        iVar2 = func_0x0c0ff5a0();
        if (iVar2 < 0) {
          return iVar2;
        }
        if (unaff_r7[0xc] == *unaff_r7) {
          if (unaff_r7[1] != unaff_r7[0xd]) break;
        }
        else if ((unaff_r7[0xd] != *unaff_r7) || (unaff_r7[1] != unaff_r7[0xc])) break;
      }
    }
    unaff_r7[6] = unaff_r7[0xe];
    unaff_r7[7] = unaff_r7[0xf];
    unaff_r7[8] = unaff_r7[0x10];
    unaff_r7[9] = unaff_r7[0x11];
    unaff_r7[10] = unaff_r7[0x12];
    unaff_r7[0xb] = unaff_r7[0x13];
    unaff_r7[0xc] = unaff_r7[0x14];
    unaff_r7[0xd] = unaff_r7[0x15];
  } while( true );
  param_4 = *(uint *)(unaff_r5 + 0x30);
  if ((param_4 >> 0x14 & 0x700) != 0) {
    if (unaff_r7[6] == *(int *)(unaff_r5 + 0x34)) goto code_r0x0c103c2e;
    if (((unaff_r7[7] == *(int *)(unaff_r5 + 0x38)) || (unaff_r7[7] == *(int *)(unaff_r5 + 0x34)))
       || (*(int *)(unaff_r5 + 0x38) == unaff_r7[6])) goto code_r0x0c103c2e;
  }
code_r0x0c103b8a:
  uVar3 = 0;
  goto code_r0x0c103b8c;
code_r0x0c103c2e:
  uVar3 = 0x3ff;
  goto code_r0x0c103c32;
}

