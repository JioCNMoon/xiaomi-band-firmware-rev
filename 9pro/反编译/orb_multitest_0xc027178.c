// orb_multitest @ 0xc027178  (thumb)

void orb_multitest(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  undefined1 auStack_80 [32];
  short asStack_60 [16];
  short asStack_40 [16];
  
  iVar6 = (int)((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x11b0) * -0x41892 + 0xc4a0000) >>
               0x10);
  if (*(int *)(param_1 + 0x11e0) == 2) {
    iVar6 = iVar6 + (iVar6 >> 1);
  }
  func_0x0c02c498(asStack_60,param_3,*(undefined4 *)(param_1 + 0x121c));
  if ((*(int *)(param_1 + 0x1214) == 1) && (*(char *)(param_1 + 0x129b) < 4)) {
    sensor_noise(auStack_80,param_4,param_3,(int)*(char *)(param_1 + 0x129b),
                 *(undefined4 *)(param_1 + 0x121c));
    func_0x0c02c498(asStack_40,auStack_80,*(undefined4 *)(param_1 + 0x121c));
    iVar2 = *(int *)(param_1 + 0x121c);
    cVar1 = *(char *)(param_1 + 0x129b);
    if (0 < iVar2) {
      psVar3 = asStack_40;
      psVar4 = asStack_60;
      do {
        psVar5 = psVar4 + 1;
        *psVar4 = (short)((uint)((int)*psVar3 * (int)(short)((short)cVar1 * (short)cVar1 * 0x800))
                         >> 0x10) + (*psVar4 >> 1);
        psVar3 = psVar3 + 1;
        psVar4 = psVar5;
      } while (asStack_60 + iVar2 != psVar5);
    }
    func_0x0c024614(param_1 + 0x1284,param_3,*(undefined4 *)(param_1 + 0x1250),asStack_60,iVar6,
                    *(undefined4 *)(param_1 + 0x1230),(int)*(char *)(param_1 + 0x1299),param_5);
    func_0x0c02f968(param_2 + 0x20,param_3,*(undefined4 *)(param_1 + 0x121c),
                    *(undefined4 *)(param_1 + 0x13e0));
    sensor_noise(auStack_80,param_4,param_3,(int)*(char *)(param_1 + 0x129b),
                 *(undefined4 *)(param_1 + 0x121c));
    func_0x0c02f968(param_2,auStack_80,*(undefined4 *)(param_1 + 0x121c),
                    *(undefined4 *)(param_1 + 0x13e0));
    return;
  }
  func_0x0c024614(param_1 + 0x1284,param_3,*(undefined4 *)(param_1 + 0x1250),asStack_60,iVar6,
                  *(undefined4 *)(param_1 + 0x1230),(int)*(char *)(param_1 + 0x1299),param_5);
  func_0x0c02f968(param_2 + 0x20,param_3,*(undefined4 *)(param_1 + 0x121c),
                  *(undefined4 *)(param_1 + 0x13e0));
  (*(code *)0x276661)(param_2,param_2 + 0x20,*(int *)(param_1 + 0x121c) << 1);
  return;
}


