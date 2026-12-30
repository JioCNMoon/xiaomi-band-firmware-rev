// FUN_0c98ec44 @ 0xc98ec44  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c98ec5a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c98ec44(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined8 uVar7;
  
  if ((unaff_r4 == unaff_r5) || (0x167 < *(short *)(unaff_r6 + 100))) {
LAB_0c98ece6:
    uVar4 = 1;
  }
  else {
    uVar7 = FUN_0c681230((int)*unaff_r7,(int)((ulonglong)*unaff_r7 >> 0x20),unaff_r8);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = _fusion_center_update_image((int)uVar7,uVar3,0x54442d11,0x400921fb);
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
    uVar2 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40768000);
    uVar7 = FUN_0c6813f8(uVar2,uVar3,0);
    sVar1 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    iVar5 = (int)sVar1;
    if (unaff_r4 < unaff_r5) {
      if (iVar5 < unaff_r4) {
        uVar4 = 0;
        goto LAB_0c98ec9c;
      }
    }
    else if (unaff_r4 <= iVar5) goto LAB_0c98ece6;
    iVar6 = iVar5;
    if (unaff_r5 < iVar5) {
      iVar6 = 0;
    }
    uVar4 = (undefined1)iVar6;
    if (iVar5 <= unaff_r5) {
      uVar4 = 1;
    }
  }
LAB_0c98ec9c:
  *(undefined1 *)(unaff_r10 + 4) = uVar4;
  return;
}


