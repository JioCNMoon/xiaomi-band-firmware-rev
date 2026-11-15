/* ABGR1555 @ 0xc30eb28 */

char * ABGR1555(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  char *unaff_r4;
  uint *unaff_r5;
  char *pcVar3;
  int unaff_r7;
  char *in_r12;
  bool bVar4;
  
  pcVar3 = (char *)((uint)unaff_r5 >> 0x1c);
  bVar4 = pcVar3 == (char *)0x0;
  do {
    if ((bVar4) && (unaff_r4[1] == ']')) {
      if (unaff_r4 != param_3) {
        func_0x0c3099fc((uint *)(unaff_r7 + 4),param_2,pcVar3,unaff_r4);
        if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r5[2],*unaff_r5 & 0xfffffffe);
        }
        uVar1 = *(uint *)(unaff_r7 + 8);
        uVar2 = *(uint *)(unaff_r7 + 0xc);
        *unaff_r5 = *(uint *)(unaff_r7 + 4);
        unaff_r5[1] = uVar1;
        unaff_r5[2] = uVar2;
        param_3 = (char *)((uint)(byte)*unaff_r5 << 0x1f);
        if (-1 < (int)param_3) {
          uVar1 = (uint)(byte)((byte)*unaff_r5 >> 1);
        }
        param_4 = (char *)(uVar1 - 1);
        if (param_4 < (char *)0x2) {
          return unaff_r4 + 2;
        }
      }
code_r0x0c30eb0e:
      param_2 = func_0x0c12bd0c();
      param_4 = param_4 + -1 + (int)pcVar3;
      unaff_r4 = pcVar3;
    }
    else {
      unaff_r4 = in_r12 + 1;
      if (param_4 == in_r12 + 1) goto code_r0x0c30eb0e;
    }
    bVar4 = *unaff_r4 == '.';
    in_r12 = unaff_r4;
  } while( true );
}

