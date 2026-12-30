// FUN_0c851070 @ 0xc851070  (thumb)

/* WARNING: Instruction at (ram,0x0c8515a0) overlaps instruction at (ram,0x0c85159e)
    */
/* WARNING: Removing unreachable block (ram,0x0c8511a8) */
/* WARNING: Removing unreachable block (ram,0x0c8513fe) */
/* WARNING: Removing unreachable block (ram,0x0c8511de) */
/* WARNING: Removing unreachable block (ram,0x0c8511e0) */
/* WARNING: Removing unreachable block (ram,0x0c8513b4) */
/* WARNING: Removing unreachable block (ram,0x0c8513bc) */
/* WARNING: Removing unreachable block (ram,0x0c8511e6) */
/* WARNING: Removing unreachable block (ram,0x0c85140e) */
/* WARNING: Removing unreachable block (ram,0x0c8511ee) */
/* WARNING: Removing unreachable block (ram,0x0c851204) */
/* WARNING: Removing unreachable block (ram,0x0c85121e) */
/* WARNING: Removing unreachable block (ram,0x0c85123c) */
/* WARNING: Removing unreachable block (ram,0x0c85125a) */
/* WARNING: Removing unreachable block (ram,0x0c8513e6) */
/* WARNING: Removing unreachable block (ram,0x0c8513fa) */
/* WARNING: Removing unreachable block (ram,0x0c851268) */
/* WARNING: Removing unreachable block (ram,0x0c851454) */
/* WARNING: Removing unreachable block (ram,0x0c85127e) */
/* WARNING: Removing unreachable block (ram,0x0c85147e) */
/* WARNING: Removing unreachable block (ram,0x0c8515a0) */
/* WARNING: Removing unreachable block (ram,0x0c851850) */
/* WARNING: Removing unreachable block (ram,0x0c851856) */
/* WARNING: Removing unreachable block (ram,0x0c85185a) */
/* WARNING: Removing unreachable block (ram,0x0c851860) */
/* WARNING: Removing unreachable block (ram,0x0c851864) */
/* WARNING: Removing unreachable block (ram,0x0c8518fc) */
/* WARNING: Removing unreachable block (ram,0x0c85186c) */
/* WARNING: Removing unreachable block (ram,0x0c851874) */
/* WARNING: Removing unreachable block (ram,0x0c8518dc) */
/* WARNING: Removing unreachable block (ram,0x0c85187a) */
/* WARNING: Removing unreachable block (ram,0x0c851888) */
/* WARNING: Removing unreachable block (ram,0x0c851896) */
/* WARNING: Removing unreachable block (ram,0x0c85128a) */
/* WARNING: Removing unreachable block (ram,0x0c8512d0) */
/* WARNING: Removing unreachable block (ram,0x0c8512d6) */
/* WARNING: Removing unreachable block (ram,0x0c851438) */
/* WARNING: Removing unreachable block (ram,0x0c8512f2) */
/* WARNING: Removing unreachable block (ram,0x0c8512fa) */
/* WARNING: Removing unreachable block (ram,0x0c8512fc) */
/* WARNING: Removing unreachable block (ram,0x0c851300) */
/* WARNING: Removing unreachable block (ram,0x0c85132a) */
/* WARNING: Removing unreachable block (ram,0x0c85133a) */
/* WARNING: Removing unreachable block (ram,0x0c85135e) */
/* WARNING: Removing unreachable block (ram,0x0c85144c) */
/* WARNING: Removing unreachable block (ram,0x0c851384) */
/* WARNING: Removing unreachable block (ram,0x0c851386) */
/* WARNING: Removing unreachable block (ram,0x0c851440) */
/* WARNING: Removing unreachable block (ram,0x0c85138e) */
/* WARNING: Removing unreachable block (ram,0x0c851396) */
/* WARNING: Removing unreachable block (ram,0x0c851398) */
/* WARNING: Removing unreachable block (ram,0x0c85139c) */
/* WARNING: Removing unreachable block (ram,0x0c85150c) */
/* WARNING: Removing unreachable block (ram,0x0c851536) */
/* WARNING: Removing unreachable block (ram,0x0c851580) */
/* WARNING: Removing unreachable block (ram,0x0c8515ca) */
/* WARNING: Removing unreachable block (ram,0x0c851614) */
/* WARNING: Removing unreachable block (ram,0x0c85165e) */
/* WARNING: Removing unreachable block (ram,0x0c8514be) */

undefined4 FUN_0c851070(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = Anim(*(undefined4 *)(param_1 + 0x14));
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar2 = (undefined4)uVar7;
  uVar7 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),uVar3,uVar2,uVar3,0x2cc8caec);
  *(undefined8 *)(param_1 + 0x158) = uVar7;
  uVar7 = FUN_0c7d62a8();
  if ((int)uVar7 != 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cca468c,0x120,0x2cca4720,0x2cca46dc,0x2cb343d8,0x2cca46a4);
    puVar5 = (undefined4 *)0x0;
    FUN_0c124180(0x2cca4208,0x120);
    uVar2 = (*(code *)0x2cca4720)(~puVar5[1],extraout_r1_00,*puVar5);
    return uVar2;
  }
  uVar7 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3,
                       0x2cc9b3b4);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),uVar4,(int)uVar7,uVar4);
  iVar6 = param_1 + 0x14c;
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1,uVar2,uVar3);
  cVar1 = *(char *)(param_2 + 1);
  FUN_0c8580b4(iVar6,0x2cca27e4,1);
  FUN_0c8580b4(iVar6,0x2cc95728,1);
  if (cVar1 == '\0') {
    FUN_0c8580b4(iVar6,0x2cca4684,1);
    uVar2 = FUN_0c850fb4(param_1 + 0x140);
    return uVar2;
  }
  uVar2 = FUN_0c850fb4(param_1 + 0x140);
  return uVar2;
}


