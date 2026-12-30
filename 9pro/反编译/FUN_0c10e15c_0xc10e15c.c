// FUN_0c10e15c @ 0xc10e15c  (thumb)

void FUN_0c10e15c(uint param_1,uint param_2,char param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  char *unaff_r4;
  char *pcVar4;
  int unaff_r5;
  uint unaff_r6;
  uint in_r12;
  
  do {
    if (unaff_r6 == 0xed) goto LAB_0c10e154;
    if (unaff_r6 == 0xd4) goto LAB_0c10e154;
    if (unaff_r6 == 0x95) goto LAB_0c10e154;
    while( true ) {
      do {
        pcVar4 = unaff_r4;
        param_3 = param_3 + -1;
        unaff_r4 = pcVar4 + 4;
        if (param_3 == '\0') {
          if (in_r12 < param_1) {
            media_volume_destroy(0x200bc258,0x517,*(undefined4 *)(unaff_r5 + 0x318));
          }
          else {
            uVar3 = 0;
            for (uVar2 = 0; (uVar2 & 0xff) < in_r12; uVar2 = uVar2 + 1) {
              if ((*(char *)(param_4 + 800) != '\x01') && (*(char *)(param_4 + 0x31e) == '\0')) {
                sVar1 = *(short *)(param_4 + 0x31c);
                if (sVar1 != 0x410) {
                  unaff_r4 = (char *)(uVar3 + 1);
                  uVar3 = unaff_r5 + uVar3 * 2;
                }
                if (sVar1 != 0x410) {
                  *(short *)(uVar3 + 0x30a) = sVar1;
                  uVar3 = (uint)unaff_r4 & 0xff;
                }
              }
              param_4 = param_4 + 0x1a;
            }
            *(undefined2 *)(unaff_r5 + 0x306) = 0xf2;
            FUN_0c4764b0();
          }
          return;
        }
      } while (*pcVar4 != -0x60);
      unaff_r6 = (uint)(byte)pcVar4[1];
      param_2 = (uint)(byte)pcVar4[3];
      if (unaff_r6 != 0xec) break;
LAB_0c10e154:
      if (param_2 != 0) {
        param_1 = param_1 + 1 & 0xff;
      }
    }
  } while( true );
}


